#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n;
	printf("배열 size: ");
	scanf_s("%d", &n);
	int** arr = (int**)malloc(sizeof(int*) * n);
	for (int i = 0; i < n; i++) {
		arr[i] = (int*)malloc(sizeof(int) * n);
		for (int j = 0; j < n; j++) {
			arr[i][j] = 0;
		}
	}

	//int arr[n][n] = { 0 };
	int row = 0;
	int col = n / 2;
	for (int i = 1; i <= n * n; i++) {
		arr[row][col] = i;

		int next_row = (row - 1 + n) % n;	//대각으로 이동하기위해 위로
		int next_col = (col + 1) % n;		//대각으로 이동하기위해 앞으로

		if (arr[next_row][next_col] != 0) {	//0이 아니라 숫자가 채워져있다면
			row = (row + 1) % n;		//아래로 이동
		}
		else {
			row = next_row;
			col = next_col;
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			printf("%3d ", arr[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	printf("행(가로) 합: \n");
	for (int i = 0; i < n; i++) {
		int sum = 0;
		for (int j = 0; j < n; j++) {
			sum += arr[i][j];
		}
		printf("%d행: %d \n", i, sum);
	}
	printf("\n열(세로) 합: \n");
	for (int j = 0; j < n; j++) {
		int sum = 0;
		for (int i = 0; i < n; i++) {
			sum += arr[i][j];
		}
		printf("%d열: %d \n", j, sum);
	}
	printf("\n대각선의 합: \n");
	int diag1 = 0, diag2 = 0;
	for (int i = 0; i < n; i++) {
		diag1 += arr[i][i];
		diag2 += arr[i][n - 1 - i];
	}
	printf("왼->오(대각): %d\n", diag1);
	printf("오->왼(대각): %d\n", diag2);
	for (int i = 0; i < n; i++) {
		free(arr[i]);
	}
	free(arr);
	return 0;
}