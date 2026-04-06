#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main() 
{
	int n;
	srand(time(NULL));
	printf("배열 size: ");
	scanf_s("%d", &n);
	int* arr = (int*)malloc(sizeof(int) * n);
	for (int i = 0; i < n; i++) {
		*(arr + i) = rand() % (n + 1);
	}

	printf("정방향 출력: ");
	for (int i = 0; i < n; i++) {
		printf("%2d", *(arr + i));
	}
	printf("\n\n");
	printf("역방향 출력: ");
	for (int i = n - 1; i >= 0; i--) {
		printf("%2d", *(arr + i));
	}
	printf("\n\n");

	int sum = 0;
	int max = *arr;
	int min = *arr;
	for (int i = 0; i < n; i++) {
		if (max < *(arr + i))max = *(arr + i);
		if (min > *(arr + i))min = *(arr + i);
		sum += *(arr + i);
	}
	printf("총합: %d\n", sum);
	printf("최대값: %d\n", max);
	printf("최소값: %d\n", min);
	free(arr);

	return 0;
}