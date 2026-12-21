//Program to store product information
#include <stdio.h>

//Stroring of product information using structures
struct Product{
    char name[50];
    float buyingPrice;
    char product_code[10];
    int product_quantity;
    float sellingPrice;
    

};
int main(){
	//Declaration of the structure variabble
struct Product product1;

//Taking of the input from the user
printf("Enter the name of the product:\t");
fgets(product1.name, sizeof(product1.name), stdin);

printf("Enter the product code:\t");
fgets(product1.product_code, sizeof(product1.product_code), stdin);

printf("Enter the product quantity: \t");
scanf("%d", &product1.product_quantity);

printf("Enter the buying price of the product: \t");
scanf("%f", &product1.buyingPrice);

printf("Enter the selling price of the product: \t");
scanf("%f", &product1.sellingPrice);

//Calculation of the total profit
float profit = (product1.sellingPrice - product1.buyingPrice) * product1.product_quantity;

//Displaying of product information to the user
printf("===Product information===\n");
printf("Name: %s\n",product1.name);
printf("Product code: %s\n", product1.product_code);
printf("Quantity: %d\n", product1.product_quantity);
printf("Buying price: KSH.%.2f\n", product1.buyingPrice);
printf("Selling price: KSH.%.2f\n", product1.sellingPrice);
printf("Profit per unit: KSH.%.2f\n", product1.sellingPrice - product1.buyingPrice);
printf("Total buying price amount: KSH.%.2f\n", product1.product_quantity * product1.buyingPrice);
printf("Total selling price amount: KSH.%.2f\n", product1.product_quantity * product1.sellingPrice);
printf("Total profit: KSH.%.2f\n", profit);

return 0;
}