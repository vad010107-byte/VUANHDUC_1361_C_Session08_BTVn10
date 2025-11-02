
#include <stdio.h>
#include <math.h>
int is_prime(int n) {
   
    if (n <= 1) {
        return 0;
    }
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return 0;
        }
    }
    
   
    return 1;
}

int main() {
    int n;

    printf("nhap chieu dai mang : ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        printf("Loi: Kich thuoc mang khong hop le.\n");
        return 1;
    }

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Mang sau khi nhap la : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
      printf("Cac so nguyen to trong mang la : ");
    int found_prime = 0;
    for (int i = 0; i < n; i++) {
        
        if (is_prime(arr[i])) {
            printf("%d ", arr[i]);
            found_prime = 1;
        }
    }
    if (found_prime == 0) {
        printf("(Khong tim thay so nguyen to nao)");
    }
    printf("\n");
    return 0;
}
