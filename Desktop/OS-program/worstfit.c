#include <stdio.h>

int main()
{
    int block[20], process[20], allocation[20];
    int nb, np, i, j, worst;

    printf("Enter number of memory blocks: ");
    scanf("%d", &nb);

    printf("Enter sizes of memory blocks:\n");
    for (i = 0; i < nb; i++)
        scanf("%d", &block[i]);

    printf("Enter number of processes: ");
    scanf("%d", &np);

    printf("Enter sizes of processes:\n");
    for (i = 0; i < np; i++)
        scanf("%d", &process[i]);

    for (i = 0; i < np; i++)
        allocation[i] = -1;

    for (i = 0; i < np; i++)
    {
        worst = -1;

        for (j = 0; j < nb; j++)
        {
            if (block[j] >= process[i])
            {
                if (worst == -1 || block[j] > block[worst])
                    worst = j;
            }
        }

        if (worst != -1)
        {
            allocation[i] = worst;
            block[worst] = block[worst] - process[i];
        }
    }

    printf("\nProcess\tSize\tBlock\tStatus\n");
    for (i = 0; i < np; i++)
    {
        if (allocation[i] != -1)
            printf("P%d\t%d\tB%d\tAllocated\n",
                   i + 1, process[i], allocation[i] + 1);
        else
            printf("P%d\t%d\t-\tNot Allocated\n",
                   i + 1, process[i]);
    }

    printf("\nRemaining free space in each block:\n");
    for (i = 0; i < nb; i++)
        printf("Block %d: %d\n", i + 1, block[i]);

    return 0;
}