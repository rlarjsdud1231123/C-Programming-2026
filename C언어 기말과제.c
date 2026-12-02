#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 30

// 난수 생성
void generateRandom(int* data, int size)
{
    for(int i = 0; i < size; i++){
        data[i] = (rand() % 100) + 1;
    }
}

// 배열 출력
void printArray(int* data, int size)
{
    for(int i = 0; i < size; i++){
        printf("%d ", data[i]);
    }
    printf("\n");
}

// 짝수 개수
int countEven(int* data, int size)
{
    int count = 0;
    for(int i = 0; i < size; i++){
        if(data[i] % 2 == 0) count++;
    }
    return count;
}

// 홀수 개수
int countOdd(int* data, int size)
{
    int count = 0;
    for(int i = 0; i < size; i++){
        if(data[i] % 2 != 0) count++;
    }
    return count;
}

// 최댓값 찾기
int findMax(int* data, int size)
{
    int max = data[0];
    for(int i = 1; i < size; i++){
        if(max < data[i]) max = data[i];
    }
    return max;
}

// 최솟값 찾기
int findMin(int* data, int size)
{
    int min = data[0];
    for(int i = 1; i < size; i++){
        if(min > data[i]) min = data[i];
    }
    return min;
}

// 10의 배수 출력
void printMultiplesOf10(int* data, int size)
{
    for(int i = 0; i < size; i++){
        if(data[i] % 10 == 0)
            printf("%d ", data[i]);
    }
    printf("\n");
}

// 평균값 계산
double getAverage(int* data, int size)
{
    int sum = 0;
    for(int i = 0; i < size; i++){
        sum += data[i];
    }
    return (double)sum / size;
}

// 메인 함수
int main() {
    int data[SIZE];

    srand(time(0));  // 시드 설정

    // 난수 생성 및 배열 초기화
    generateRandom(data, SIZE);

    // 배열 출력
    printf("생성된 난수:\n");
    printArray(data, SIZE);

    // 분석 기능 호출
    printf("짝수 개수: %d\n", countEven(data, SIZE));
    printf("홀수 개수: %d\n", countOdd(data, SIZE));
    printf("최댓값: %d\n", findMax(data, SIZE));
    printf("최솟값: %d\n", findMin(data, SIZE));

    printf("10의 배수 목록: ");
    printMultiplesOf10(data, SIZE);

    printf("평균값: %.2f\n", getAverage(data, SIZE));

    return 0;
}
