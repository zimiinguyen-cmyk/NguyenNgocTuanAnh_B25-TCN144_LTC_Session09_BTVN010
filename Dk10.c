#include<stdio.h>

int main(){
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a)/sizeof(a[0]);
    int count[100], max=0;

    for(int i=0;i<n;i++){
        count[i]=0;
        for(int j=0;j<n;j++)
            if(a[i]==a[j]) count[i]++;
        if(count[i]>max) max=count[i];
    }

    for(int i=0;i<n;i++){
        int dup=0;
        for(int j=0;j<i;j++)
            if(a[i]==a[j]) dup=1;
        if(!dup && count[i]==max)
            printf("%d ",a[i]);
    }
}
