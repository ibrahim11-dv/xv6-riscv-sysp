#include "kernel/types.h"
#include "kernel/stat.h"
#include "user/user.h"

int main(void){

    int x = 123;
    uint pa = va2pa(&x);

    if ( pa != 0 )
        printf("%p ---> 0x%x",&x,pa);
    else 
        printf("makhedamx hadxi");

    return 0;
}