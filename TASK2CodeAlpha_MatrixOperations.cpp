#include <stdio.h>

#define MAX 10

// Function for Matrix Addition
void addition(int a[MAX][MAX], int b[MAX][MAX],
              int r, int c)
{
    int i, j, sum[MAX][MAX];

    printf("\nMatrix Addition:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }

        printf("\n");
    }
}

// Function for Matrix Multiplication
void multiplication(int a[MAX][MAX],
                    int b[MAX][MAX],
                    int r1, int c1, int c2)
{
    int i, j, k, product[MAX][MAX];

    printf("\nMatrix Multiplication:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            product[i][j] = 0;

            for(k = 0; k < c1; k++)
            {
                product[i][j] += a[i][k] * b[k][j];
            }

            printf("%d ", product[i][j]);
        }

        printf("\n");
    }
}

// Function for Matrix Transpose
void transpose(int a[MAX][MAX], int r, int c)
{
    int i, j;

    printf("\nMatrix Transpose:\n");

    for(j = 0; j < c; j++)
    {
        for(i = 0; i < r; i++)
        {
            printf("%d ", a[i][j]);
        }

        printf("\n");
    }
}

int main()
{
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2;
    int i, j, choice;

    printf("================================\n");
    printf("       MATRIX OPERATIONS\n");
    printf("================================\n");

    printf("\n1. Matrix Addition");
    printf("\n2. Matrix Multiplication");
    printf("\n3. Matrix Transpose");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    if(choice == 1 || choice == 2)
    {
        printf("\nEnter rows and columns of Matrix A: ");
        scanf("%d %d", &r1, &c1);

        printf("Enter rows and columns of Matrix B: ");
        scanf("%d %d", &r2, &c2);

        if(r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX ||
           r2 < 1 || r2 > MAX || c2 < 1 || c2 > MAX)
        {
            printf("\nInvalid matrix size!\n");
            return 0;
        }

        printf("\nEnter Matrix A elements:\n");

        for(i = 0; i < r1; i++)
        {
            for(j = 0; j < c1; j++)
            {
                scanf("%d", &a[i][j]);
            }
        }

        printf("\nEnter Matrix B elements:\n");

        for(i = 0; i < r2; i++)
        {
            for(j = 0; j < c2; j++)
            {
                scanf("%d", &b[i][j]);
            }
        }

        if(choice == 1)
        {
            if(r1 == r2 && c1 == c2)
            {
                addition(a, b, r1, c1);
            }
            else
            {
                printf("\nAddition not possible!\n");
            }
        }

        else if(choice == 2)
        {
            if(c1 == r2)
            {
                multiplication(a, b, r1, c1, c2);
            }
            else
            {
                printf("\nMultiplication not possible!\n");
            }
        }
    }

    else if(choice == 3)
    {
        printf("\nEnter rows and columns: ");
        scanf("%d %d", &r1, &c1);

        if(r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX)
        {
            printf("\nInvalid matrix size!\n");
            return 0;
        }

        printf("\nEnter Matrix elements:\n");

        for(i = 0; i < r1; i++)
        {
            for(j = 0; j < c1; j++)
            {
                scanf("%d", &a[i][j]);
            }
        }

        transpose(a, r1, c1);
    }

    else
    {
        printf("\nInvalid choice!\n");
    }

    return 0;
}