#include <stdio.h>
#include <string.h>

#define STUDENTS 10
#define SUBJECTS 5
struct Student 
{
    int roll;
    char name[30];
    int marks[SUBJECTS];
    int total;
    float average;
};
int main() 
{
    struct Student s[STUDENTS], temp;
    int i, j;
    // Input data
    for (i = 0; i < STUDENTS; i++) 
    {
        printf("\nEnter details of Student %d\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);
        s[i].total = 0;
        for (j = 0; j < SUBJECTS; j++) 
        {
            printf("Marks of Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].average = s[i].total / (float)SUBJECTS;
    }
    // Display table
        printf("\n\nROLL\tNAME\tTOTAL\tAVERAGE\n");
    for (i = 0; i < STUDENTS; i++) 
    {
        printf("%d\t%s\t%d\t%.2f\n",
               s[i].roll, s[i].name, s[i].total, s[i].average);
    }
    // Sort by average (descending)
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
    // Top 3 Rankers
    printf("\nTop 3 Rank Holders:\n");
    for (i = 0; i < 3; i++) 
    {
        printf("Rank %d: %s (Average: %.2f)\n",
               i + 1, s[i].name, s[i].average);
    }
    // Highest marks in each subject
    printf("\nHighest Marks in Each Subject:\n");
    for (j = 0; j < SUBJECTS; j++) 
    {
        int max = s[0].marks[j];
        int index = 0;
        for (i = 1; i < STUDENTS; i++) 
        {
            if (s[i].marks[j] > max) 
            {
                max = s[i].marks[j];
                index = i;
            }
        }
        printf("Subject %d: %s (%d marks)\n",
               j + 1, s[index].name, max);
    }
    return 0;
}