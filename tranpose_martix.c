#include<stdio.h>

int main(void)
{
    int a[10][10], a2[10][10], c[10][10], i, j, k, n, b;
    printf("Enter the size of the square matrix\n");
    scanf("%d", &n);
    b = n;
    printf("You have entered the matrix in row-wise fashion\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < b; j++)
        {
            printf("\nEnter the element in the 1st matrix = ");
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < b; j++)
        {
            printf("\nEnter the next element in the 2nd matrix = ");
            scanf("%d", &a2[i][j]);
        }
    }
    printf("\n\nEntered matrices are\n");
    for (i = 0; i < n; i++)
    {
        printf("\n");
        for (j = 0; j < b; j++)
            printf("%d\t", a[i][j]);
    }
    printf("\n");
    for (i = 0; i < n; i++)
    {
        printf("\n");
        for (j = 0; j < b; j++)
            printf("%d\t", a2[i][j]);
    }
    printf("\n\nProduct of the two matrices is\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < b; j++)
        {
            c[i][j] = 0;
            for (k = 0; k < n; k++)
                c[i][j] = c[i][j] + a[i][k] * a2[k][j];
        }
    for (i = 0; i < n; i++)
    {
        printf("\n");
        for (j = 0; j < b; j++)
            printf("%d\t", c[i][j]);
    }
    return 0;
}
