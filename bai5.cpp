#include <stdio.h>

int main() {
    int a = 10, b = 9;
    float c = 8.5;
    float tong3so = a+b+c;
    int tongphannguyen3so = a+b+(int)c;
    printf("tong 3 so la %.2f\n",tong3so);
    printf("tong phan nguyen 3 so la %d",tongphannguyen3so);


    return 0;
}

