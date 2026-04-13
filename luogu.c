#include<stdio.h>
#include<string.h>
/*-1表示错误信号，1表示成功*/
int compare(char string[],char text_string[],int start){
    if (start+strlen(text_string)>strlen(string)){
        return -1;
    }

    for (int i=0;i<strlen(text_string);i++){
        if (string[start+i]!=text_string[i]){
            return -1;
        }
    }
    return 1;
}

int main(){
    char string[100];
    int i=0;
    for (i=0;i<100;i++){
        string[i]=getchar();
        if (string[i]=='\n'){
            break;
        }
    }
    string[i]='\0';
    char text_string[10];
    int j=0;
    for (j=0;j<100;j++){
        text_string[j]=getchar();
        if (text_string[j]=='\n'){
            break;
        }
    }
    text_string[j]='\0';
    int number=strlen(text_string);
    for (int k=0;k+j<i;k++){
        if (string[k]==text_string[0]&&string[k+number-1]==text_string[number-1]){
            if (compare(string,text_string,k)==1){
                printf("%d",k);
                break;
            }
        }
    }
    return 0;
}