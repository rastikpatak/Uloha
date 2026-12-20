#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int *cisla = malloc(5 * sizeof(int));
    int count = 0, capacity = 5;
    char vstup[20];

    printf("Zadaj cisla or 'stop'):\n");

    while (1)
    {
        scanf("%s", vstup);
        if (strcmp(vstup, "stop") == 0) break;

        if (count >= capacity)
        {
            capacity += 5;
            cisla = realloc(cisla, capacity * sizeof(int));
        }
        cisla[count++] = atoi(vstup);
    }

    printf("\nZadane: ");
    for (int i = 0; i < count; i++) printf("%d ", cisla[i]);
    printf("\n");

    for (int i = 0; i < count - 1; i++)
        for (int j = 0; j < count - 1 - i; j++)
            if (cisla[j] > cisla[j + 1])
            { int t = cisla[j]; cisla[j] = cisla[j+1]; cisla[j+1] = t; }

    printf("Zoradene: ");
    for (int i = 0; i < count; i++) printf("%d ", cisla[i]);
    printf("\n");

    int *unikatne = malloc(count * sizeof(int));
    int u = 0;
    for (int i = 0; i < count; i++)
        if (i == 0 || cisla[i] != cisla[i-1])
            unikatne[u++] = cisla[i];

    printf("Unike: ");
    for (int i = 0; i < u; i++) printf("%d ", unikatne[i]);
    printf("\n");

    cisla = realloc(cisla, count * sizeof(int));

    printf("Po realloc: ");
    for (int i = 0; i < count; i++) printf("%d ", cisla[i]);
    printf("\n");

    free(cisla);
    free(unikatne);
    return 0;
}
