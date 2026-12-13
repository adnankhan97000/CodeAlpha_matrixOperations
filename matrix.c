#include <stdio.h>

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
    printf("\nThe sum of the two matrices is:\n");
    display(sum, r, c);
}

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
    printf("\nThe product of the two matrices is:\n");
    display(mul, r1, c2);
}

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
    printf("\nThe transpose of the matrix is:\n");
    display(t, c, r);
}

int main()
{
    int a[10][10], b[10][10];
    int r1, c1, r2, c2;
    int choice;

    printf("Welcome to the matrix calculator!\n");
    printf("What would you like to do?\n");
    printf("1. Add two matrices\n");
    printf("2. Multiply two matrices\n");
    printf("3. Find the transpose of a matrix\n");
    printf("Enter your choice (1-3): ");
    if (scanf("%d", &choice) != 1)
    {
        printf("Please enter a valid choice.\n");
        return 1;
    }

    if (choice == 1)
    {
        printf("Enter the number of rows and columns: ");
        if (scanf("%d %d", &r1, &c1) != 2 ||
            r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10)
        {
            printf("Please enter dimensions between 1 and 10.\n");
            return 1;
        }
        printf("Enter the values for the first matrix:\n");
        input(a, r1, c1);
        printf("Enter the values for the second matrix:\n");
        input(b, r1, c1);
        add(a, b, r1, c1);
    }
    else if (choice == 2)
    {
        printf("Enter the rows and columns for the first matrix: ");
        if (scanf("%d %d", &r1, &c1) != 2 ||
            r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10)
        {
            printf("Please enter dimensions between 1 and 10.\n");
            return 1;
        }
        printf("Enter the rows and columns for the second matrix: ");
        if (scanf("%d %d", &r2, &c2) != 2 ||
            r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10)
        {
            printf("Please enter dimensions between 1 and 10.\n");
            return 1;
        }

        if (c1 != r2)
        {
            printf("These matrices cannot be multiplied because the first matrix's columns "
                   "must match the second matrix's rows.\n");
        }
        else
        {
            printf("Enter the values for the first matrix:\n");
            input(a, r1, c1);
            printf("Enter the values for the second matrix:\n");
            input(b, r2, c2);
            multiply(a, b, r1, c1, c2);
        }
    }
    else if (choice == 3)
    {
        printf("Enter the number of rows and columns: ");
        if (scanf("%d %d", &r1, &c1) != 2 ||
            r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10)
        {
            printf("Please enter dimensions between 1 and 10.\n");
            return 1;
        }
        printf("Enter the values for the matrix:\n");
        input(a, r1, c1);
        transpose(a, r1, c1);
    }
    else
    {
        printf("Please choose one of the options from 1 to 3.\n");
    }

    return 0;
}