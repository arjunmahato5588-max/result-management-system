#include <stdio.h>

int main() {
    int n, m;
    int i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    printf("Enter number of subjects: ");
    scanf("%d", &m);

    int marks[n][m];
    int total[n];
    float avg[n];

   
    for(i = 0; i < n; i++) {
        total[i] = 0;
        printf("\nEnter marks for Student %d:\n", i + 1);
        for(j = 0; j < m; j++) {
            printf("Subject %d: ", j + 1);
            scanf("%d", &marks[i][j]);
            total[i] += marks[i][j];
        }
        avg[i] = (float)total[i] / m;
    }


    printf("\n----- MARK SHEETS -----\n");
    for(i = 0; i < n; i++) {
        printf("\nStudent %d Marks:\n", i + 1);
        for(j = 0; j < m; j++) {
            printf("Subject %d: %d\n", j + 1, marks[i][j]);
        }
        printf("Total: %d\n", total[i]);
        printf("Average: %.2f\n", avg[i]);
    }

    
    int rank[n];
    for(i = 0; i < n; i++) {
        rank[i] = 1;
        for(j = 0; j < n; j++) {
            if(total[j] > total[i]) {
                rank[i]++;
            }
        }
    }

    printf("\n----- CLASS RANK LIST -----\n");
    for(i = 1; i <= n; i++) {
        for(j = 0; j < n; j++) {
            if(rank[j] == i) {
                printf("Rank %d : Student %d (Total = %d)\n", i, j + 1, total[j]);
            }
        }
    }

  
    printf("\n----- SUBJECT TOPPERS -----\n");
    for(j = 0; j < m; j++) {
        int max = marks[0][j];
        int topper = 0;
        for(i = 1; i < n; i++) {
            if(marks[i][j] > max) {
                max = marks[i][j];
                topper = i;
            }
        }
        printf("Subject %d Topper: Student %d (Marks = %d)\n", j + 1, topper + 1, max);
    }

    return 0;
}
