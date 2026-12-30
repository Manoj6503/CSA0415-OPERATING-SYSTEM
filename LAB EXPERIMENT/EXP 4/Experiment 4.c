#include <stdio.h>
int main()
{
    int n, i, time = 0, count = 0;
    int at[20], bt[20], ct[20];
    int tat[20], wt[20], done[20] = {0};
    float avg_wt = 0, avg_tat = 0;
    printf("Enter number of processes: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("Enter Arrival Time and Burst Time of P%d: ", i+1);
        scanf("%d %d", &at[i], &bt[i]);
    }
    while(count < n)
    {
        int min = -1;

        for(i = 0; i < n; i++)
        {
            if(at[i] <= time && done[i] == 0)
            {
                if(min == -1 || bt[i] < bt[min])
                    min = i;
            }
        }
        if(min == -1)
        {
            time++;
            continue;
        }
        time = time + bt[min];
        ct[min] = time;
        tat[min] = ct[min] - at[min];
        wt[min] = tat[min] - bt[min];
        done[min] = 1;
        count++;
    }
    printf("\nProcess\tAT\tBT\tCT\tTAT\tWT\n");
    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
        i+1, at[i], bt[i], ct[i], tat[i], wt[i]);

        avg_wt += wt[i];
        avg_tat += tat[i];
    }
    printf("\nAverage Waiting Time = %.2f", avg_wt/n);
    printf("\nAverage Turnaround Time = %.2f\n", avg_tat/n);
    return 0;
}

