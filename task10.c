#include <stdio.h>

int main()
{
    int grid[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int *ptr = &grid[0][0];
    int *ptr2 = &grid[1][0];

    printf("%d\n", *ptr);
    printf("%d\n", *(ptr + 5));
    printf("%d\n", *(ptr + 10));
    printf("%d\n", ptr2[2]);
    printf("%d\n", ptr2[-1]);

    for (int i = 0; i < 12; i++)
    {
        if (*(ptr + i) % 3 == 0)
            printf("%d ", *(ptr + i));
    }

    printf("\n%d\n", *(&grid[0][0] + 11));

    return 0;
}
