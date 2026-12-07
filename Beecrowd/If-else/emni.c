#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    for (int i=0;i<t;i++) {
        int n;
        scanf("%d",&n);

        int digits[200];
        digits[0] = 1;
        int len = 1;
        for (int j=2;j<=n;j++) {
            int carry=0;

            for (int k=0;k<len;k++) {
                int prod=digits[k]*j+carry;
                digits[k] =prod%10;
                carry =prod/10;
            }

            while (carry > 0) {
                digits[len] =carry%10;
                carry =carry/10;
                len++;
}
        }

        for (int i=len-1;i>=0;i--) {
            printf("%d",digits[i]);
        }
        printf("\n");
    }

    return 0;
}
    
