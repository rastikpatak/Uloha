#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
    int id;
    char meno[20];
    int diagnosis;
} Patient;

int main()
{
    Patient *patients = malloc(5 * sizeof(Patient));
    int count = 0;
    int capacity = 5;
    int nextId = 1;
    char meno[20];
    int diagnosis;
    int cispac;

    while (1)
    {
        printf("Zadaj meno a diagnozu: ");
        scanf("%s %d", meno, &diagnosis);

        if (count >= capacity)
        {
            capacity += 5;
            patients = realloc(patients, capacity * sizeof(Patient));
        }

        patients[count].id = nextId++;
        strcpy(patients[count].meno, meno);
        patients[count].diagnosis = diagnosis;
        count++;

        printf("Zadaj cislo (negativne = koniec): ");
        scanf("%d", &cispac);
        if (cispac < 0)
            break;
    }

    for (int i = 0; i < count; i++)
        printf("ID: %d | %s | diagnoza: %d\n", patients[i].id, patients[i].meno, patients[i].diagnosis);

    free(patients);
    return 0;
}
