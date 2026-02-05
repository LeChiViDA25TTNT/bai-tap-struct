#include <stdio.h>

#define SIZE 5

typedef struct MA_TRAN{
	int a[SIZE][SIZE];
	int c, d;
}MT;

void nhap(MT *a);
void xuat (MT a);

int main(){
	MT a;
	nhap(&a);
	xuat(a);
	
	return 0;
}

void nhap(MT *a)
{
	printf("nhap so dong: ");
	scanf("%d", &a->d);
	printf("nhap so cot: ");
	scanf("%d", &a->c);
	printf("Nhap cac phan tu ma tran:\n");
	int i, j;
    for (i = 0; i < a->d; i++) {
        for (j = 0; j < a->c; j++) {
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &a->a[i][j]);
        }
    }
}

void xuat (MT a)
{
	 int i, j;
    printf("Ma tran vua nhap:\n");
    for (i = 0; i < a.d; i++) {
        for (j = 0; j < a.c; j++) {
            printf("%4d", a.a[i][j]);
        }
    }
}
