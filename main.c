#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1)
        return 0;

    if (n <= 0)
    {
        printf("Invalid\n");
        return 0;
    }

    int *arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Invalid\n");
        return 0;
    }

    int min, max;
    long long sum = 0;

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if (i == 0)
        {
            min = arr[i];
            max = arr[i];
        }
        else
        {
            if (arr[i] < min)
                min = arr[i];

            if (arr[i] > max)
                max = arr[i];
        }

        sum += arr[i];
    }

    double avg = (double)sum / n;

    printf("min=%d max=%d avg=%.2f\n", min, max, avg);

    free(arr);

    return 0;
}
