#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 30
#define MIN_VALUE 1     // 난수 최솟값
#define MAX_VALUE 100   // 난수 최댓값

/* ---------- 함수 원형 선언 ---------- */
void   generateRandom(int* arr, int size);
void   printArray(const int* arr, int size);
int    countEven(const int* arr, int size);
int    countOdd(const int* arr, int size);
int    findMax(const int* arr, int size);
int    findMin(const int* arr, int size);
void   printMultiplesOf10(const int* arr, int size);
double getAverage(const int* arr, int size);

// 아래에 사용된 모든 함수들을 만들어서 프로그램이 동작하도록 코드 작성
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

/* ---------- 함수 정의 ---------- */

/*
 * generateRandom : 배열을 MIN_VALUE ~ MAX_VALUE 사이의 난수로 채운다.
 * arr  : 값을 채울 배열
 * size : 배열의 크기
 */
void generateRandom(int* arr, int size)
{
    if (arr == NULL || size <= 0) return;   // 잘못된 입력 방어

    for (int i = 0; i < size; i++) {
        arr[i] = rand() % (MAX_VALUE - MIN_VALUE + 1) + MIN_VALUE;
    }
}

/*
 * printArray : 배열의 원소를 10개씩 한 줄에 출력한다.
 */
void printArray(const int* arr, int size)
{
    if (arr == NULL || size <= 0) {
        printf("\n");
        return;
    }

    for (int i = 0; i < size; i++) {
        printf("%3d ", arr[i]);
        if ((i + 1) % 10 == 0) printf("\n");   // 10개마다 줄바꿈
    }
    if (size % 10 != 0) printf("\n");          // 마지막 줄 마무리
}

/*
 * countEven : 짝수의 개수를 반환한다.
 */
int countEven(const int* arr, int size)
{
    int count = 0;
    if (arr == NULL || size <= 0) return 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) count++;
    }
    return count;
}

/*
 * countOdd : 홀수의 개수를 반환한다.
 */
int countOdd(const int* arr, int size)
{
    int count = 0;
    if (arr == NULL || size <= 0) return 0;

    for (int i = 0; i < size; i++) {
        if (arr[i] % 2 != 0) count++;
    }
    return count;
}

/*
 * findMax : 배열의 최댓값을 반환한다.
 * (배열이 비어 있으면 0 반환)
 */
int findMax(const int* arr, int size)
{
    if (arr == NULL || size <= 0) return 0;

    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) max = arr[i];
    }
    return max;
}

/*
 * findMin : 배열의 최솟값을 반환한다.
 * (배열이 비어 있으면 0 반환)
 */
int findMin(const int* arr, int size)
{
    if (arr == NULL || size <= 0) return 0;

    int min = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] < min) min = arr[i];
    }
    return min;
}

/*
 * printMultiplesOf10 : 10의 배수를 쉼표로 구분해 출력한다.
 * 10의 배수가 하나도 없으면 "없음"을 출력한다.
 */
void printMultiplesOf10(const int* arr, int size)
{
    int found = 0;

    if (arr != NULL && size > 0) {
        for (int i = 0; i < size; i++) {
            if (arr[i] % 10 == 0) {
                if (found) printf(", ");
                printf("%d", arr[i]);
                found = 1;
            }
        }
    }

    if (!found) printf("없음");
    printf("\n");
}

/*
 * getAverage : 배열의 평균값을 실수(double)로 반환한다.
 * 정수 나눗셈으로 소수점이 버려지지 않도록 double로 형변환한다.
 * (배열이 비어 있으면 0.0 반환)
 */
double getAverage(const int* arr, int size)
{
    if (arr == NULL || size <= 0) return 0.0;

    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (double)sum / size;
}