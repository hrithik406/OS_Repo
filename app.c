#include <stdio.h>

// int main() {
//     int n = 5, i;
//     int ct[n], tat[n], wt[n];
//     int at[] = {0,1,2,3,4};
//     int bt[] = {5,7,6,2,4};
//     // printf("Enter number of processes: ");
//     // scanf("%d", &n);

//     // float total_tat = 0, total_wt = 0;

//     // for(i = 0; i < n; i++) {
//     //     printf("Enter Arrival Time and Burst Time for Process %d: ", i + 1);
//     //     scanf("%d %d", &at[i], &bt[i]);
//     // }

//     for(i = 0; i < n; i++) {
//         if (i == 0) {
//             ct[i] = at[i] + bt[i];
//         } else {
//             if (at[i] > ct[i-1]) {
//                 ct[i] = at[i] + bt[i];
//             } else {
//                 ct[i] = ct[i-1] + bt[i];
//             }
//         }
        
//         tat[i] = ct[i] - at[i];
//         wt[i] = tat[i] - bt[i];
//         // total_tat += tat[i];
//         // total_wt += wt[i];
//     }

//     printf("\nPId\tAT\tBT\tCT\tTAT\tWT\n");
//     for(i = 0; i < n; i++) {
//         printf("P%d\t%d\t%d\t%d\t%d\t%d\n", i+1, at[i], bt[i], ct[i], tat[i], wt[i]);
//     }

//     // printf("\nAverage Turnaround Time: %.2f", total_tat / n);
//     // printf("\nAverage Waiting Time: %.2f\n", total_wt / n);

//     return 0;
// }


int main() {
    int n = 5, i;
    int pct[n], ct[n], tat[n], wt[n];
    int at[] = {0,0,0,0,0};
    int bt1[] = {5,7,6,8,5};
    int io[] = {2,2,3,1,2};
    int bt2[] = {3,2,4,2,5};

    // printf("Enter number of processes: ");
    // scanf("%d", &n);

    float total_tat = 0, total_wt = 0;

    // for(i = 0; i < n; i++) {
    //     printf("Enter Arrival Time and Burst Time for Process %d: ", i + 1);
    //     scanf("%d %d", &at[i], &bt[i]);
    // }

    for(i = 0; i < n; i++) {
        if (i == 0) {
            pct[i] = at[i] + bt1[i] + io[i];
        } else {
            if (at[i] > pct[i-1]) {
                pct[i] = at[i] + bt1[i] + io[i];
            } else {
                pct[i] = pct[i-1] + bt1[i] + io[i];
            }
        }
        
        
        
        
    }
    for(i = 0;i<5;i++){
        if(i==0){
            ct[i] = pct[4] + bt2[i];
        }
        else{
            ct[i] = ct[i-1] + bt2[i];
        }

        tat[i] = ct[i] - at[i];
        wt[i] = tat[i] - bt1[i];
        total_tat += tat[i];
        total_wt += wt[i];
    }

    printf("\nPId\tAT\tBT1\tIO\tBT2\tPCT\tCT\tTAT\tWT\n");
    for(i = 0; i < n; i++) {
        printf("P%d\t%d\t%d\t%d\t%d\t%d\t%d\t%d\t%d\n", i+1, at[i], bt1[i], io[i], bt2[i], pct[i], ct[i], tat[i], wt[i]);
    }

    printf("\nAverage Turnaround Time: %.2f", total_tat / n);
    printf("\nAverage Waiting Time: %.2f\n", total_wt / n);

    return 0;
}