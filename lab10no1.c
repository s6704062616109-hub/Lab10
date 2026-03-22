#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char name[50];
    int score;
} Student;

void addStudent(Student *record, char *name, int score);

int main() {
    Student stuRecord[20];
    int numStudent, i;

    addStudent(&stuRecord[0], "Sandking", 65);
    addStudent(&stuRecord[1], "Anti-mage", 72);
    addStudent(&stuRecord[2], "Sniper", 40);
    addStudent(&stuRecord[3], "Tiny", 93);
    addStudent(&stuRecord[4], "Axe", 60);

    numStudent = 5;

    printf("%-15s %-10s %s\n", "Name", "Score", "Grade");
    printf("------------------------------------------\n");

    for(i = 0; i < numStudent; i++) {
        printf("%-15s %-10d ", stuRecord[i].name, stuRecord[i].score);

        if (stuRecord[i].score >= 80) {
            printf("very good\n");
        } else if (stuRecord[i].score >= 60) {
            printf("good\n");
        } else {
            printf("keep trying\n");
        }
    }

    return 0;
}

void addStudent(Student *record, char *name, int score) {
    strcpy(record->name, name);
    record->score = score;
}
