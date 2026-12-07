#include <stdio.h>
int main() {
    int n, i, j, temp;
    int p[10], at[10], bt[10], ct[10], tat[10], wt[10];
    int done[10] = {0};
    int time = 0, completed = 0, min, index;

    printf("Enter number of processes: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
        {
        p[i] = i + 1;
        printf("\nProcess P%d\n", p[i]);
        printf("Arrival Time: ");
        scanf("%d", &at[i]);
        printf("Burst Time: ");
        scanf("%d", &bt[i]);
    }
    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(at[i] > at[j])
            {
                temp = at[i];
                at[i] = at[j];
                at[j] = temp;
                temp = bt[i];
                bt[i] = bt[j];
                bt[j] = temp;
                temp = p[i];
                p[i] = p[j];
                p[j] = temp;
            }
        }
    }
    while(completed < n)
    {
        min = 9999;
        index = -1;
        for(i = 0; i < n; i++)
        {
            if(done[i] == 0 && at[i] <= time && bt[i] < min)
            {
                min = bt[i];
                index = i;
            }
        }
        if(index == -1)
        {
            time++;
        }
        else
        {
            time += bt[index];
            ct[index] = time;
            tat[index] = ct[index] - at[index];
            wt[index] = tat[index] - bt[index];
            done[index] = 1;
            completed++;
        }
    }
    printf("\nP\tAT\tBT\tCT\tTAT\tWT\n");
    for(i = 0; i < n; i++)
    {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\n",
               p[i], at[i], bt[i], ct[i], tat[i], wt[i]);
    }
    return 0;
}
