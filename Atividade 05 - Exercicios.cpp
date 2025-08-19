#include <iostream>
#include <string.h>
using namespace std;

/*
//Ex1
int mult2n(int *n1, int *n2){
    return *n1 * *n2;
}

int main(){
    int x, y;
    
    cin >> x >> y;
    
    cout << mult2n(&x, &y);
}
*/

/*
//Ex2
int mult2n(int n1, int n2){
    return n1 * n2;
}

int main(){
    int x, y;
    
    cin >> x >> y;
    
    cout << mult2n(x, y);
}
*/

/*
//Ex3
int soma10(int *n1){
    return *n1 + 10;
}

int main(){
    int x;
    cin >> x;
    
    cout << soma10(&x);
}
*/

/*
//Ex4
int soma10(int n1){
    return n1 + 10;
}

int main(){
    int x;
    cin >> x;
    
    cout << soma10(x);
}
*/

/*
//Ex5
int menos5(int *n1){
    return *n1 - 5;
}

int main(){
    int x;
    cin >> x;
    
    cout << menos5(&x);
}
*/

/*
//Ex6
int menos5(int n1){
    return n1 - 5;
}

int main(){
    int x;
    cin >> x;
    
    cout << menos5(x);
} 
*/

/*
//Ex7
void inverteFor(int *V2){
    int V3[10];
    
    for(int i=0; i<10; i++){
        V3[i] = V2[i];
    }
    
    int z = 0;
    
    for(int i=9; i>=0; i--){
        V2[z] = V3[i];
        z++;
    }
}

int main(){
    int V1[10];
    
    for(int i=0; i<10; i++){
        cin >> V1[i];
    }
    
    for(int i=0; i<10; i++){
        cout << V1[i] << " ";
    }
    cout << endl;
    
    inverteFor(&V1[0]);
    
    for(int i=0; i<10; i++){
        cout << V1[i] << " ";
    }
}
*/

/*
//Ex8
void upcase(string *x){
    for(int i=0 ; i<(*x).length(); i++ ){
        (*x)[i]-=32;
    }
}

int main(){
    string A1;
    cin >> A1;
    
    upcase(&A1);
    
    cout << A1;
}
*/