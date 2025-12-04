#include <stdio.h>

int main()
{
    float temp[24];
    float sum = 0, avg;
    float max, min;
    int maxHour = 0, minHour = 0;

    for(int i = 0; i < 24; i++)
    {
        scanf("%f", &temp[i]);
        
        if(temp[i] < 0)
        {
            printf("Invalid Input\n");
            return 0;
        }
    }
    max = min = temp[0];

    for(int i = 0; i < 24; i++)
    {
        sum += temp[i];

        if(temp[i] > max)
        {
            max = temp[i];
            maxHour = i;
        }
        if(temp[i] < min)
        {
            min = temp[i];
            minHour = i;
        }
    }

    avg = sum / 24.0;

    printf("Average Temperature : %.2f\n", avg);
    printf("Maximum Temperature : %.2f at Hour %d\n", max, maxHour);
    printf("Minimum Temperature : %.2f at Hour %d\n", min, minHour);

    if(avg > 35)
        printf("Day Classification : Hot\n");
    else if(avg >= 20)
        printf("Day Classification : Normal\n");
    else
        printf("Day Classification : Cold\n");

    return 0;
}