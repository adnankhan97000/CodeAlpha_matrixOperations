# CodeAlpha_matrixOperations
#include <stdio.h>

// function to take matrix input
void input(int m[10][10], int r, int c)
{
    int i, j;
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &m[i][j]);
        }
    }
}

// function to print matrix
void display(int m[10][10], int r, int c)
{
    int i, j;
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d\t", m[i][j]);
        }
        printf("\n");
    }
}

// matrix addition
void add(int a[10][10], int b[10][10], int r, int c)
{
    int i, j, sum[10][10];
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    printf("Sum of matrices:\n");
    display(sum, r, c);
}

// matrix multiplication
void multiply(int a[10][10], int b[10][10], int r1, int c1, int c2)
{
    int i, j, k, mul[10][10];
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            mul[i][j] = 0;
            for (k = 0; k < c1; k++)
            {
                mul[i][j] = mul[i][j] + a[i][k] * b[k][j];
            }
        }
    }
    printf("Product of matrices:\n");
    display(mul, r1, c2);
}

// transpose of matrix
void transpose(int a[10][10], int r, int c)
{
    int i, j, t[10][10];
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            t[j][i] = a[i][j];
        }
    }
    printf("Transpose of matrix:\n");
    display(t, c, r);
}

int main()
{
    int a[10][10], b[10][10];
    int r1, c1, r2, c2;
    int choice;

    printf("1. Addition\n");
    printf("2. Multiplication\n");
    printf("3. Transpose\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter rows and columns: ");
        scanf("%d %d", &r1, &c1);
        printf("Enter first matrix:\n");
        input(a, r1, c1);
        printf("Enter second matrix:\n");
        input(b, r1, c1);
        add(a, b, r1, c1);
    }
    else if (choice == 2)
    {
        printf("Enter rows and columns of first matrix: ");
        scanf("%d %d", &r1, &c1);
        printf("Enter rows and columns of second matrix: ");
        scanf("%d %d", &r2, &c2);

        if (c1 != r2)
        {
            printf("Multiplication not possible\n");
        }
        else
        {
            printf("Enter first matrix:\n");
            input(a, r1, c1);
            printf("Enter second matrix:\n");
            input(b, r2, c2);
            multiply(a, b, r1, c1, c2);
        }
    }
    else if (choice == 3)
    {
        printf("Enter rows and columns: ");
        scanf("%d %d", &r1, &c1);
        printf("Enter the matrix:\n");
        input(a, r1, c1);
        transpose(a, r1, c1);
    }
    else
    {
        printf("Invalid choice\n");
    }

    return 0;
}
