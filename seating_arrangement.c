#include <stdio.h>

int main()
{
    int rows, cols;
    int seats[50][50];
    int i, j;
    int occupied = 0, empty = 0;

    
    int sparse[2500][3];
    int k = 1;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    printf("\nEnter Seating Details (1=Occupied, 0=Empty):\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            scanf("%d", &seats[i][j]);

            if(seats[i][j] == 1)
            {
                occupied++;

                sparse[k][0] = i;
                sparse[k][1] = j;
                sparse[k][2] = 1;
                k++;
            }
            else
            {
                empty++;
            }
        }
    }

    // Display Seating Arrangement
    printf("\n--- Seating Arrangement ---\n");

    for(i = 0; i < rows; i++)
    {
        for(j = 0; j < cols; j++)
        {
            printf("%d ", seats[i][j]);
        }
        printf("\n");
    }

    // Display Analysis
    printf("\n--- Seating Analysis ---\n");

    printf("Total Seats: %d\n", rows * cols);
    printf("Occupied Seats: %d\n", occupied);
    printf("Empty Seats: %d\n", empty);
  
    sparse[0][0] = rows;
    sparse[0][1] = cols;
    sparse[0][2] = occupied;

  
    printf("\n--- Sparse Matrix ---\n");
    printf("Row Column Value\n");

    for(i = 0; i < k; i++)
    {
        printf("%d   %d      %d\n",
        sparse[i][0],
        sparse[i][1],
        sparse[i][2]);
    }

    
    printf("\n--- Row Wise Occupancy ---\n");

    for(i = 0; i < rows; i++)
    {
        int count = 0;

        for(j = 0; j < cols; j++)
        {
            if(seats[i][j] == 1)
                count++;
        }

        printf("Row %d: %d occupied seats\n",
        i + 1, count);
    }

    return 0;
}
