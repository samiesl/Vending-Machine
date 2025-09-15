#include<iostream>
#include<string> 
using namespace std; 


int main () 
{
    //Variable declarations 
    int ordercode, quantity; 
    char yesno; 
    string order; 
    float money = 0, pay, change; 
    
    // Arrays to store multiple orders - allows customers to order different items

    string orders [20];         // max 20 items
    int quantities [20];        // max quantity customer can order
    int ordercount = 0; // how many different items were ordered
    
    cout << "\n Welcome to Sami's Vending Machine  " << endl;
     
          // Main ordering loop- continues until customer says no to addint more items  
    
    do { 
          // Input validation loop- Keep showing menu until a valid order code being chosen 
        while (true) {
        cout << "       \n\n\n          MENU   "; 
        cout << "\n     1. water - 0.95 pence \n  2. Coke - 1.75 pence "; 
        cout << "\n     3. 7up  - 1.75  pence \n 4. Snickers- 1.50 pence "; 
        cout << "\n     5.Mars - 1.45 pence   \n 6. Bounty - 1.45 pence " ;
        cout << "\n     7. Walkers Cheese & Onion - 0.99"; 
        cout << "\n     8. Walkers Salt & Vinegar - 0.99"; 
        cout << "\n     9. Walkers Prawn Cocktail - 0.99"; 
        cout << "\n     10. MEAL DEAL ( 1 Drink + 1 Chocolate + 1 Crisp) = £3.00 "; 
            
        cout << "\n Choose your order (1-10):  "; 
        cin >> ordercode; 

           // Check if the entered order code is valid (between 1-10)

        if (ordercode >= 1 && ordercode <= 10) {
            break;              // Valid and exit the loop 
        } else {
        cout << "\n Invalid Selection, Please try again. \n";     
        }
    }
    
    

            // Handling the Meal Deal selections (code 10)


    if (ordercode == 10 ) {

        int drink, chocolate, Crisp; 
        
        cout << "\n -- Mead Deal Selection ---- \n "; 

           // Validate drink selection (Must be 1-3: water, coke or 7up)

        do {            
            cout << "Choose 1 Drink (1-3):  ";
            cin >> drink; 
            if (drink < 1 || drink > 3 ) {
                cout << "Invalid! Please choose between 1 and 3. \n " ; 
            }

            } while (drink < 1 || drink > 3); 

          // Vaildate Chocolate choice ( must be 4-6: Snickers, Mars, or Bounty)

do      {            // Customer need to select only Chocolate (4-6)
            cout << "Choose 1 chocolate (4-6):  ";
            cin >> chocolate ; 
            if (chocolate < 4 || chocolate > 6 ) {
            cout << "Invalid! Please choose between 4 and 6. \n " ; 
        }

        } while (chocolate < 4 || chocolate > 6 ); 


// Validate Crisp choice (must be 7-9: different walkers flavours)

do      {            
            cout << "Choose 1 Crisp (7-9):  ";
            cin >> Crisp ; 
            if (Crisp < 7 || Crisp > 9 ) {
                cout << "Invalid! Please choose between 7 and 9. \n " ; 
        }

        } while (Crisp < 7 || Crisp > 9 ); 


        // Store the selected drink in the orders array 

        switch (drink) {
            case 1: orders [ordercount] = "Water"; break; 
            case 2: orders [ordercount] = "Coke"; break; 
            case 3: orders [ordercount] = "7up"; break; 
        }
        quantities [ordercount ++ ] = 1; // set quantity to 1 and increment order count
       // Store the selected chocolate in the orders array
        switch (chocolate) {
            case 4: orders [ordercount] = "Snickers"; break; 
            case 5: orders [ordercount] = "Mars"; break; 
            case 6: orders [ordercount] = "Bounty"; break; 
        }
        quantities [ordercount ++ ] = 1; 
       // Store the selected crisp in the orders array
        switch (Crisp) {
            case 7: orders [ordercount] = "Walkers Cheese & Onion"; break; 
            case 8: orders [ordercount] = "Walkers Salt & Vinegar"; break; 
            case 9: orders [ordercount] = "Walkers Prawn Cocktail"; break; 
        }
        quantities [ordercount ++ ] = 1; // Set quantity to 1 and increment order count

        // Add fixed price Meal Deal £3.00

        money += 3.00; 

        } else {
       
       // Handle individual item orders (codes 1-9)

       // Validate quantity input (must be between 1-20)
    do {
        cout << "Please enter quantity (1-20);  "; 
        cin >> quantity; 
        if (quantity < 1 || quantity > 20) {
            cout << "Error: Quantity must be between 1 and 20. \n " ;
        }
           } while (quantity < 1 || quantity > 20 );

// Process the order and calculate price based on quantity and item
        switch (ordercode)
        {
            case 1: 
            order = "water"; 
            money += quantity * 0.95; 
            break; 
            case 2: 
            order = "Coke"; 
            money += quantity * 1.75; 
            break;             
            case 3: 
            order = "7up"; 
            money += quantity * 1.75; 
            break;             
            case 4: 
            order = "Snickers"; 
            money += quantity * 1.50; 
            break;             
            case 5: 
            order = "Mars"; 
            money += quantity * 1.45; 
            break;
            case 6: 
            order = "Bounty"; 
            money += quantity * 1.45; 
            break;
            case 7: 
            order = "Walkers Cheese & Onion "; 
            money += quantity * 0.99; 
            break;
            case 8: 
            order = "Walkers Salt & Vinegar"; 
            money += quantity * 0.99; 
            break;
            case 9: 
            order = "Walkers Prawn Cocktail"; 
            money += quantity * 0.99; 
            break; 
            
        }
        // Store the order in arrays for later display

        orders[ordercount] = order; 
        quantities [ordercount] = quantity; 
        ordercount++; } // Increment the count of different items ordered
      
        // Ask customer if they want to add more items or not

        cout << "\n Do you want to add anything ? (y/n) " ; 
        cin >> yesno; 
    } while (yesno == 'y' || yesno == 'Y' ); // continue loop if customer wants to add more

    // check if any valid orders were made 
    
    if (ordercount == 0) {
        cout << " \n No Valid orders were made. Program exiting. \n"; 
        return 0; 
    }

// Payment Section 

cout << " \n Insert your money (£) : "; 
cin >> pay; 
cout << " You have paid £ " << pay << endl; 

    // check if customers paid enough money    

    if (pay < money ) // Insufficient payment- return money and exit
    {
            cout << "\n     Sorry, You do not have enough money for this transaction, ";
            cout << "   We have returned you " << pay << " pounds" ; 
    } else {

        // Sufficient payment- process the transaction 

        // Display order summary 
        cout << " \n\n Your order summary    :  "; 
        for (int i=0; i < ordercount; i++) {
            cout << quantities [i] << "pcs - " << orders [i] << endl; 
        }   
                   
       
        cout << "Total amount      :  " << money << "cents\n"; 

        change = pay - money; 
        cout << " Here is your change:  £   " << change <<endl;
    } 
    
    cout << "\n Thank you for your purchase. See you again! \n  ";      
    
} 
// End program 