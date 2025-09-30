#include <iostream>
using namespace std;
int main(int argc, char * argv[]){
    if(argc!=2){
        cout << "Usage: " << argv[0] << " <number>" << endl;
        return 1;
    }
    int n = 0;
    for( int i=0; argv[1][i]!='\0'; i++){
        n = n*10 + (argv[1][i]-'0');
    }
    int largestval=1;
    for(int i=1;i<n;i++){
        largestval*=2;
    }
    int spaces=0;
    int bruh=largestval;
    while(bruh>0){
        bruh=bruh/10;
        spaces++;
    }
    spaces =spaces+1;
    for( int i=0; i<n;i++){
        for(int a=0; a<(n-i-1)*spaces;a++){
            cout<<" ";
        }
        int bruhing=1;
        for (int b=0;b<=i;b++){
            cout<<bruhing;
            int bruhy=0, c=bruhing;
            while(c>0){
                c=c/10;
                bruhy++;
            }
            for (int d=0;d<spaces-bruhy;d++){
                cout<<" ";
            }
            bruhing=bruhing*2;
        }
        bruhing=bruhing/2;
        for (int b=i-1;b>=0;b--){
            bruhing=bruhing/2;
            cout<<bruhing;
            int bruhy=0, c=bruhing;
            while(c>0){
                c=c/10;
                bruhy++;
            }
            for (int d=0;d<spaces-bruhy;d++){
                cout<<" ";
            }
            
        }
        cout<<endl;
    }
    return 0;
}