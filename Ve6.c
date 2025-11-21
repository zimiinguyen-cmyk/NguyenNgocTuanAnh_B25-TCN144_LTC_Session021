#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int age;
    float grade;
};

int findStudent(struct Student arr[], int size, char name[]) {
    int i;
    for (i = 0; i < size; i++) {
        if (strcmp(arr[i].name, name) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    struct Student students[5];
    int i;
    char searchName[50];

    for (i = 0; i < 5; i++) {
        printf("Nhap hoc sinh %d:\n", i + 1);

        printf("Ten: ");
        scanf("%s", students[i].name);

        printf("Tuoi: ");
        scanf("%d", &students[i].age);

        printf("Diem TB: ");
        scanf("%f", &students[i].grade);

        printf("\n");
    }

    printf("Nhap ten muon tim: ");
    scanf("%s", searchName);

    int pos = findStudent(students, 5, searchName);

    if (pos != -1) {
        printf("Ten: %s\n", students[pos].name);
        printf("Tuoi: %d\n", students[pos].age);
        printf("Diem TB: %.2f\n", students[pos].grade);
    } else {
        printf("Khong tim thay hoc sinh\n");
    }

    return 0;
}