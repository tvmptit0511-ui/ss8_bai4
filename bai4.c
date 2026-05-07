#include <stdio.h>

int main (){
    int a[100],n ;
    printf("nhap so phan tu: ");
    scanf("%d",&n);
    for (int i = 0; i < n ; i++)
    {
        printf("a[%d]=",i);
        scanf("%d",&a[i]);
        
    }
    

    return 0 ;
}