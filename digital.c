//Digital Clock
#include<stdio.h>
#include<unistd.h>

int main(){
    int hour = 10, min =30, sec = 0;
    
    while(1){
        printf("\r%02d:%02d:%02d",hour,min,sec);
        fflush(stdout);

        sleep(1);
        sec++;
        
        if(sec == 60){
            sec =0;
            min++;
        }
        if(min == 60){
            min =0;
            hour++;
        }
        if(hour == 24){
            hour = 0;
        
        }
    }
    return 0;
}
