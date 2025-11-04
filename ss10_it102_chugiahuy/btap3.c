#include <stdio.h>

int main() {
    int n, i, value, count = 0;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n];
    for(i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);
    for(i = 0; i < n; i++) {
        if(arr[i] == value) {
            count++;
        }
    }
    if(count > 0) {
        printf("So %d xuat hien %d lan trong mang.\n", value, count);
    } else {
        printf("So %d khong ton tai trong mang.\n", value);
    }
    
    return 0;
}
