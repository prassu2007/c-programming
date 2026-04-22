#include <stdio.h>

int main() {
    char ch;
    printf("enter the character \n");
    scanf("%c",&ch);
    int res=!((ch=='a')||(ch=='e')||(ch=='i')||(ch=='o')||(ch=='u')||(ch=='A')||(ch=='E')||(ch=='O')||(ch=='I')||(ch=='U'));
    printf("%d is a consonannt i.e is:%d",ch,res);
}