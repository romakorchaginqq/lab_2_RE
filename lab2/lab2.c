#include <stdio.h>
#include <stdlib.h>

int F(int a, int b) {
	if (a == 0) {
		return 1;
	}
	if (a > b + 1) {
		return 0;
	}
	if (b == 0) {
		return (a == 1) ? 1 : 0;
	}

	return F(a, b - 1) + F(a - 1, b - 1);
}

int oshibka(int a, int b) {
	return (a >= 0 && b >= 0);
}

int main() {
	int a, b;
	printf("Введи количество нулей ");
	if (scanf("%d", &a) != 1) {
		printf("Ошибка\n");
		return 1;
	}
	printf("Введи количество единиц ");
	if (scanf("%d", &b) != 1) {
		printf("Ошибка\n");
		return 1;
	}

	if (!oshibka(a, b)) {
		printf("Ошибка A и B должны быть неотрицательными числами\n");
		return 1;
	}
	int res = F(a, b);
	printf("A = %d, B = %d\n", a, b);
	printf("Количество последовательностей: %d\n", res);
	return 0;
}
