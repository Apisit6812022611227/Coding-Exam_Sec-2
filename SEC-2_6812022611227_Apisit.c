#include <stdio.h>
int main() {
    char ch[] = {'O', 'B', 'A'};
    int n = 3;
    int base_fee = 0;
    float final_fee;
    int hasOnline = 0;

    for (int i = 0; i < n; i++ ) {
        if (ch[i] == 'O') base_fee += 15;
        else if (ch[i] == 'B') base_fee += 40;
        else if (ch[i] == 'A') base_fee += 20;
     }

     final_fee = base_fee;

     for (int i = 0; i < n; i++) {
        if (ch[i] == 'B') final_fee += base_fee * 0.2;
        else if (ch[i] == 'A') final_fee -= base_fee * 0.1;
        if (ch[i] == 'O') hasOnline = 1;   
     }

     float total_valve = 60000;
     if (hasOnline == 1 && total_valve > 50000)
         final_fee += final_fee * 0.05;

     printf("Base Fee = %d\n", base_fee);
     printf("Final Fee = %.2f\n", final_fee);

     return 0;
     }
