#include <stdio.h>
#include <string.h>

#define STUDENTS 10
#define SUBJECTS 5

struct student
{
    int roll;
    char name[20];
    int marks[SUBJECTS];
    int total;
    float average;
};

int main()
{
    struct student s[STUDENTS], temp;
    int i, j, k;
    int max, index;

    /* Input Student Details */
    for (i = 0; i < STUDENTS; i++)
    {
        s[i].total = 0;
        printf("\nEnter details of Student %d\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);

        for (j = 0; j < SUBJECTS; j++)
        {
            printf("Marks of Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / (float)SUBJECTS;
    }

    /* Display Result Table */
    printf("\n\n----------- RESULT SYSTEM -----------\n");
    printf("Roll\tName\tTotal\tAverage\n");

    for (i = 0; i < STUDENTS; i++)
    {
        printf("%d\t%s\t%d\t%.2f\n",
               s[i].roll, s[i].name, s[i].total, s[i].average);
    }

    /* Sort by Average (Descending) */
    for (i = 0; i < STUDENTS - 1; i++)
    {
        for (j = i + 1; j < STUDENTS; j++)
        {
            if (s[i].average < s[j].average)
            {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    /* Top 3 Rank Students */
    printf("\n----------- TOP 3 RANKERS -----------\n");
    for (i = 0; i < 3; i++)
    {
        printf("Rank %d : %s (Average = %.2f)\n",
               i + 1, s[i].name, s[i].average);
    }

    /* Highest Marks in Each Subject */
    printf("\n----------- SUBJECT TOPPERS -----------\n");
    for (k = 0; k < SUBJECTS; k++)
    {
        max = s[0].marks[k];
        index = 0;

        for (i = 1; i < STUDENTS; i++)
        {
            if (s[i].marks[k] > max)
            {
                max = s[i].marks[k];
                index = i;
            }
        }

        printf("Subject %d Topper: %s (%d marks)\n",
               k + 1, s[index].name, max);
    }

    return 0;
}

    