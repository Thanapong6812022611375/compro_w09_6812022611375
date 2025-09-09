#include <stdio.h>

int main() {
    int sum, p, x, y;
    sum = 0;

    for (x = 1, y = 1; x * y <= 15; x++, y += 2) 
    {
        p = x * y;
        sum = sum + p;
        printf("%d * %d = %d\n", x, y, p);
    }
    
    printf("summation of x * y = %d\n", sum);
    
    return 0;
}


/*สรุป โปรแกรมนี้เป็นการหาค่าของ ตัวแปร x กับ y โดยที่แทนค่า p เป็นผลคูณของ x กับ y 
และ sum เป็นผลบวกของ p */