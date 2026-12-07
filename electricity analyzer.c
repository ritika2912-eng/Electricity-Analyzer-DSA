#include <stdio.h>

#define MAX 20

int matrix[MAX][MAX];
int rows, cols;

// Input Electricity Distribution Data
void inputMatrix()
{
    printf("\nEnter Electricity Supply Data (Units):\n");

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            printf("Area %d - Substation %d: ", i+1, j+1);
            scanf("%d", &matrix[i][j]);

            if(matrix[i][j] < 0)
            {
                printf("Negative values not allowed!\n");
                j--;
            }
        }
    }
}

// Display Matrix
void displayMatrix()
{
    printf("\n========== DISTRIBUTION MATRIX ==========\n");

    printf("%12s", "Area");

    for(int j = 0; j < cols; j++)
        printf("%12d", j+1);

    printf("\n");

    for(int i = 0; i < rows; i++)
    {
        printf("%12d", i+1);

        for(int j = 0; j < cols; j++)
            printf("%12d", matrix[i][j]);

        printf("\n");
    }
}

// Sparse Matrix Representation
void sparseMatrix()
{
    int count = 0;

    printf("\n========== SPARSE MATRIX ==========\n");
    printf("Row\tColumn\tValue\n");

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            if(matrix[i][j] != 0)
            {
                printf("%d\t%d\t%d\n",
                       i+1, j+1, matrix[i][j]);

                count++;
            }
        }
    }

    printf("\nTotal Elements: %d", rows * cols);
    printf("\nNon-Zero Elements: %d", count);
    printf("\nZero Elements: %d", rows * cols - count);

    printf("\nSparsity: %.2f%%\n",
           100.0 * (rows * cols - count) /
           (rows * cols));
}

// Matrix Addition
void matrixAddition()
{
    int B[MAX][MAX];

    printf("\nEnter Second Distribution Matrix:\n");

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            printf("Area %d - Substation %d: ", i+1, j+1);
            scanf("%d", &B[i][j]);

            if(B[i][j] < 0)
            {
                printf("Negative values not allowed!\n");
                j--;
            }
        }
    }

    printf("\n========== MATRIX ADDITION ==========\n");

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            printf("%10d", matrix[i][j] + B[i][j]);
        }

        printf("\n");
    }
}

// Matrix Transpose
void transposeMatrix()
{
    printf("\n========== TRANSPOSE MATRIX ==========\n");

    for(int j = 0; j < cols; j++)
    {
        for(int i = 0; i < rows; i++)
        {
            printf("%10d", matrix[i][j]);
        }

        printf("\n");
    }
}

// Total Electricity Supply
void totalSupply()
{
    int total = 0;

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < cols; j++)
        {
            total += matrix[i][j];
        }
    }

    printf("\nTotal Electricity Supply: %d Units\n", total);
}

// Area Wise Analysis
void areaAnalysis()
{
    printf("\n========== AREA WISE REPORT ==========\n");

    for(int i = 0; i < rows; i++)
    {
        int total = 0;

        for(int j = 0; j < cols; j++)
        {
            total += matrix[i][j];
        }

        printf("Area %d Supply: %d Units\n", i+1, total);
    }
}

// Main Function
int main()
{
    int choice;

    printf("\n");
    printf("============================================\n");
    printf("     ELECTRICITY DISTRIBUTION ANALYZER\n");
    printf("============================================\n");

    printf("\nEnter Number of Areas (1-20): ");
    scanf("%d", &rows);

    printf("Enter Number of Substations (1-20): ");
    scanf("%d", &cols);

    if(rows < 1 || rows > MAX || cols < 1 || cols > MAX)
    {
        printf("\nInvalid Matrix Size!\n");
        return 0;
    }

    inputMatrix();

    do
    {
        printf("\n");
        printf("============================================\n");
        printf("                  MAIN MENU\n");
        printf("============================================\n");

        printf("1. Display Distribution Matrix\n");
        printf("2. Sparse Matrix Representation\n");
        printf("3. Matrix Addition\n");
        printf("4. Matrix Transpose\n");
        printf("5. Total Electricity Supply\n");
        printf("6. Area Wise Electricity Report\n");
        printf("7. Exit\n");

        printf("============================================\n");
        printf("Enter Your Choice: ");

        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                displayMatrix();
                break;

            case 2:
                sparseMatrix();
                break;

            case 3:
                matrixAddition();
                break;

            case 4:
                transposeMatrix();
                break;

            case 5:
                totalSupply();
                break;

            case 6:
                areaAnalysis();
                break;

            case 7:
                printf("\nThank You for Using Electricity Analyzer!\n");
                printf("Project Closed Successfully.\n");
                break;

            default:
                printf("\nInvalid Choice! Please Try Again.\n");
        }

    } while(choice != 7);

    return 0;
}