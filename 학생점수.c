#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 10

int main(void)
{
    int number[SIZE];
    int studentId[SIZE];
    int max, min, sum = 0;
    double avg;

    srand((unsigned)time(NULL));

    for (int i = 0; i < SIZE; i++) {
        studentId[i] = i + 1;
        number[i] = rand() % 101;
    }

    for (int i = 0; i < SIZE; i++) {
        printf("%d번 학생: %d점\n", studentId[i], number[i]);
    }

    max = min = number[0];
    for (int i = 0; i < SIZE; i++) {
        if (number[i] > max)
            max = number[i];
        if (number[i] < min)
            min = number[i];
        sum += number[i];
    }
    avg = (double)sum / SIZE;

    printf("\n최댓값 : %d\n", max);
    printf("최솟값 : %d\n", min);
    printf("평균 : %.2f\n", avg);

    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - 1 - i; j++) {
            if (number[j] < number[j + 1]) {
                int tempScore = number[j];
                number[j] = number[j + 1];
                number[j + 1] = tempScore;

                int tempId = studentId[j];
                studentId[j] = studentId[j + 1];
                studentId[j + 1] = tempId;
            }
        }
    }

    printf("\n버블 정렬 결과 (점수 내림차순)\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d번 학생: %d점\n", studentId[i], number[i]);
    }

    return 0;
}
 
