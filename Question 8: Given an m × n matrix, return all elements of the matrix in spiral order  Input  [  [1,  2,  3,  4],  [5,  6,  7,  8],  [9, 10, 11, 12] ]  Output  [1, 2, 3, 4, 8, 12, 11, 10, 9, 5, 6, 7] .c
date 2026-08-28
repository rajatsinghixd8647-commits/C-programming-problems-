#include <stdio.h>

int main()
{
    int matrix[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    int m = 3, n = 4;

    int top = 0;
    int bottom = m - 1;
    int left = 0;
    int right = n - 1;

    printf("Spiral Order: [");

    while (top <= bottom && left <= right)
    {
        // 1. Left to Right
        for (int j = left; j <= right; j++)
            printf("%d ", matrix[top][j]);

        top++;

        // 2. Top to Bottom
        for (int i = top; i <= bottom; i++)
            printf("%d ", matrix[i][right]);

        right--;

        // 3. Right to Left
        if (top <= bottom)
        {
            for (int j = right; j >= left; j--)
                printf("%d ", matrix[bottom][j]);

            bottom--;
        }

        // 4. Bottom to Top
        if (left <= right)
        {
            for (int i = bottom; i >= top; i--)
                printf("%d ", matrix[i][left]);

            left++;
        }
    }

    printf("]");

    return 0;
}
