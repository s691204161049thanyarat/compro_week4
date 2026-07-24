#include <studio> //header

int z = 30; //

void show() {
    int x = 10;            //Local variable
    printf("x = 5d\n", x);
}

int main (){
    int y = 20;            //Local variable
    printf("y = %d\n", y);
    printf("z = %d\n", z);    
    show();
    return 0;
}