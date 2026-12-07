#include<stdio.h>
#include<math.h>
int main(){
    int n;
    scanf("%d",&n);
    for (int i=0;i<n;i++){
        long long l,r;
        scanf("%lld %lld",&r,&l);
        if (l>2*r){
            printf("IMPOSSIBLE\n");}
            else if(l==2*r){
                printf("DIAMETER\n");
            }
            else {
                double p=l/2.0;
                double d=sqrt((double)(r*r)-(p*p));
                double ans=r-d;
                printf("%.6f\n",ans);
            }
        }
        return 0;
    }

