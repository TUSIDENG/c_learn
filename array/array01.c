#include <stdio.h>

int main() {
    // 方法1：声明并初始化数组
    int arr1[5] = {1, 2, 3, 4, 5};
    
    // 方法2：声明后逐个赋值
    int arr2[5];
    for (int i = 0; i < 5; i++) {
        arr2[i] = i + 10;
    }
    
    // 方法3：部分初始化，剩余元素自动为0
    int arr3[5] = {100, 200};
    
    // 使用 for 循环遍历数组1
    printf("数组1 (for循环): ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr1[i]);
    }
    printf("\n");
    
    // 使用 for 循环遍历数组2
    printf("数组2 (for循环): ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");
    
    // 使用 for 循环遍历数组3
    printf("数组3 (for循环): ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr3[i]);
    }
    printf("\n");
    
    // 使用 while 循环遍历数组1
    printf("数组1 (while循环): ");
    int j = 0;
    while (j < 5) {
        printf("%d ", arr1[j]);
        j++;
    }
    printf("\n");
    
    return 0;
}