#include <stdio.h>
int main() {
	int arr[] = {2, 6, 10, 4, 8};
	int so = 8;
	int flag = -1;
	int n = sizeof(arr)/sizeof(arr[0]);
	
	for (int i = 0; i <n; i++) {
		if (arr[i] == so) {
			flag = i;
			break;
		}
	}
	if (flag != -1) {
		printf("Phan tu tim thay o vi tri: %d\n", flag);
	} else {
		printf("Phan tu khong duoc tim thay trong mang");
	}
}