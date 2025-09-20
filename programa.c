#include <stdio.h>

int main() 
{
    int cookie;
    char buf[4];

    printf("buf: %08p cookie: %08p\n", &buf, &cookie);

    gets(buf);

    if (cookie == 0x41424344) 
        printf("\nGanaste!\n");
    else
        printf("\nPerdiste!\n");
}

// gcc -fno-stack-protector -ggdb -z execstack programa.c -o programa

// gdb ./programa
// set disassembly-flavor intel
// disassemble main
// break *[Hex memory address]
// run
// x/20x [Hex memory address]