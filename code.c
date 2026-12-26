
#include <stdio.h>

#define MAX_ROWS 20

void displayMenu(void);
int getRows(void);
void rightAngledTriangle(int rows);
void invertedTriangle(int rows);
void numberPyramid(int rows);
void floydsTriangle(int rows);
void repeatedNumberTriangle(int rows);
void continuousNumberTriangle(int rows);

void displayMenu(void)
{
    printf("\n========== NUMBER PATTERN GENERATOR ==========\n");
    printf("1. Right-Angled Number Triangle\n");
    printf("2. Inverted Number Triangle\n");
    printf("3. Number Pyramid\n");
    printf("4. Floyd's Triangle\n");
    printf("5. Repeated Number Triangle\n");
    printf("6. Continuous Number Triangle\n");
    printf("0. Exit\n");
    printf("==============================================\n");
}

int getRows(void)
{
    int rows;

    printf("Enter the number of rows (1-%d): ", MAX_ROWS);

    if (scanf("%d", &rows) != 1)
    {
        printf("Invalid input. Please enter an integer.\n");
        return -1;
    }

    if (rows < 1 || rows > MAX_ROWS)
    {
        printf("Rows must be between 1 and %d.\n", MAX_ROWS);
        return -1;
    }

    return rows;
}

void rightAngledTriangle(int rows)
{
    int i, j;

    printf("\nRight-Angled Number Triangle:\n");

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("%d ", j);

        printf("\n");
    }
}

void invertedTriangle(int rows)
{
    int i, j;

    printf("\nInverted Number Triangle:\n");

    for (i = rows; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
            printf("%d ", j);

        printf("\n");
    }
}

void numberPyramid(int rows)
{
    int i, j, space;

    printf("\nNumber Pyramid:\n");

    for (i = 1; i <= rows; i++)
    {
        for (space = 1; space <= rows - i; space++)
            printf("  ");

        for (j = 1; j <= i; j++)
            printf("%d ", j);

        for (j = i - 1; j >= 1; j--)
            printf("%d ", j);

        printf("\n");
    }
}

void floydsTriangle(int rows)
{
    int i, j, number = 1;

    printf("\nFloyd's Triangle:\n");

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", number);
            number++;
        }

        printf("\n");
    }
}

void repeatedNumberTriangle(int rows)
{
    int i, j;

    printf("\nRepeated Number Triangle:\n");

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("%d ", i);

        printf("\n");
    }
}

void continuousNumberTriangle(int rows)
{
    int i, j, number = 1;

    printf("\nContinuous Number Triangle:\n");

    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d ", number);
            number++;
        }

        printf("\n");
    }
}

int main(void)
{
    int choice, rows;

    do
    {
        displayMenu();

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid input. Program terminated.\n");
            return 1;
        }

        switch (choice)
        {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:

                rows = getRows();

                if (rows != -1)
                {
                    switch (choice)
                    {
                        case 1:
                            rightAngledTriangle(rows);
                            break;

                        case 2:
                            invertedTriangle(rows);
                            break;

                        case 3:
                            numberPyramid(rows);
                            break;

                        case 4:
                            floydsTriangle(rows);
                            break;

                        case 5:
                            repeatedNumberTriangle(rows);
                            break;

                        case 6:
                            continuousNumberTriangle(rows);
                            break;
                    }
                }

                break;

            case 0:
                printf("\nThank you for using Number Pattern Generator!\n");
                break;

            default:
                printf("\nInvalid menu choice. Please select 0 to 6.\n");
        }

    } while (choice != 0);

    return 0;
}