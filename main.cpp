#include <iostream>





int main()
{
    std::cout << "input n x n matrix ";
    int n;
    std::cin >> n;


    int lis[n][n];

    for (int i=0; i<n;i++){
        for (int j = 0; j<n; j++){
            lis[i][j] = 0;}}


    int g_u=n/2;
    int g_d=n;
    int g_l = -1;
    int g_r = n;



    int n_i = n/2;
    int n_j = n/2;
    int num = 1;

int nn = 0;
while (nn!= 8){
    for (n_i; n_i < g_d; n_i++){
        lis[n_i][n_j] = num;
        num++;
        n_j--;

    }
    g_d--;
    n_j++;
    g_l++;

    n_i--;
    num--;


    for(n_j;n_j<g_r;n_j++){
        lis[n_i][n_j] = num;
        num++;


    }
    g_l++;
    n_j--;
    g_r--;
    num--;

    for (n_i; n_i>g_u;n_i--){
        lis[n_i][n_j] = num;
        n_j--;
        num++;
    }
    g_l++;
    g_u++;
    n_i++;

    for (n_j;n_j>g_l;n_j--){

        lis[n_i][n_j] = num;
        num++;
        n_i++;
    }
    g_r--;
    nn++;
}







   for (int i=0; i<n;i++){
        for (int j = 0; j<n; j++){
            std::cout<< lis[i][j]<<" ";}
        std::cout<<std::endl;}
















}
