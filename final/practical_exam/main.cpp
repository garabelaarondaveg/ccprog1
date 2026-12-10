#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    string separator = "==================================================";
    string line = "--------------------------------------------------";
    string password;
    int attempts = 0;
    bool loggedIn = false;

    cout << separator << endl;
    cout << setw(35) << "AD'S STORE POS LOGIN" << endl;
    cout << separator << endl;

    while (attempts < 3) {
        cout << "Enter Password: ";
        cin >> password;

        if (password == "adstore123!@#") {
            loggedIn = true;
            break;
        }

        attempts++;
        cout << "Incorrect password! Attempts left: " << 3 - attempts << endl << endl;
    }

    if (loggedIn == false) {
        cout << "Too many failed attempts. System locked." << endl;
        return 0;
    }

    cout << "\nLogin Successful!" << endl;

    double price1 = 799.00, price2 = 650.00, price3 = 450.00, price4 = 199.00, price5 = 150.00;
    int stock1 = 20, stock2 = 15, stock3 = 25, stock4 = 40, stock5 = 50;

    int transactions = 0;
    int itemsSold = 0;
    double totalSales = 0.0;
    double totalDiscount = 0.0;
    double highestSale = 0.0;
    double lowestSale = 0.0;

    int menuChoice;
    char again;

    do {
        cout << "\n" << separator << endl;
        cout << setw(33) << "AD'S STORE - MAIN MENU" << endl;
        cout << separator << endl;
        cout << "[1] New Sale" << endl;
        cout << "[2] View Stock" << endl;
        cout << "[3] Restock Item" << endl;
        cout << "[4] Sales Summary" << endl;
        cout << "[0] Exit" << endl;
        cout << line << endl;
        cout << "Enter your choice: ";
        cin >> menuChoice;

        if (menuChoice == 0) {
            cout << "\nLogging out. Goodbye!" << endl;
            break;
        }

        switch (menuChoice) {

            case 1: {
                int cart1 = 0, cart2 = 0, cart3 = 0, cart4 = 0, cart5 = 0;
                int itemChoice, quantity;
                double subtotal = 0.0;

                cout << "\n[1] KZ Castor In-Ear Monitors  - PHP 799.00" << endl;
                cout << "[2] UGreen 45W GaN Charger     - PHP 650.00" << endl;
                cout << "[3] UGreen USB-C DAC           - PHP 450.00" << endl;
                cout << "[4] Braided Type-C Cable       - PHP 199.00" << endl;
                cout << "[5] Memory Foam Eartips        - PHP 150.00" << endl;
                cout << line << endl;
                cout << "Enter item number and quantity. Enter 0 to finish." << endl;

                while (true) {
                    string itemName = "";
                    double itemPrice = 0.0;
                    int available = 0;

                    cout << "\nItem number (0 = done): ";
                    cin >> itemChoice;

                    if (itemChoice == 0) {
                        break;
                    }

                    if (itemChoice < 1 || itemChoice > 5) {
                        cout << "Invalid item number! Choose 1-5." << endl;
                        continue;
                    }

                    cout << "Quantity: ";
                    cin >> quantity;

                    if (quantity <= 0) {
                        cout << "Error: Quantity must be at least 1." << endl;
                        continue;
                    }

                    switch (itemChoice) {
                        case 1:
                            itemName = "KZ Castor In-Ear Monitors";
                            itemPrice = price1;
                            available = stock1 - cart1;
                            break;
                        case 2:
                            itemName = "UGreen 45W GaN Charger";
                            itemPrice = price2;
                            available = stock2 - cart2;
                            break;
                        case 3:
                            itemName = "UGreen USB-C DAC";
                            itemPrice = price3;
                            available = stock3 - cart3;
                            break;
                        case 4:
                            itemName = "Braided Type-C Cable";
                            itemPrice = price4;
                            available = stock4 - cart4;
                            break;
                        case 5:
                            itemName = "Memory Foam Eartips";
                            itemPrice = price5;
                            available = stock5 - cart5;
                            break;
                    }

                    if (quantity > available) {
                        cout << "Not enough stock! Only " << available << " left." << endl;
                        continue;
                    }

                    switch (itemChoice) {
                        case 1: cart1 += quantity; break;
                        case 2: cart2 += quantity; break;
                        case 3: cart3 += quantity; break;
                        case 4: cart4 += quantity; break;
                        case 5: cart5 += quantity; break;
                    }

                    subtotal += itemPrice * quantity;
                    cout << "Added: " << quantity << " x " << itemName << endl;
                }

                if (subtotal == 0) {
                    cout << "\nNo items selected. Sale cancelled." << endl;
                    break;
                }

                char isStudent;
                double discountRate;
                string discountLabel;

                cout << "\nAre you a student? (y/n): ";
                cin >> isStudent;

                if (isStudent == 'y' || isStudent == 'Y') {
                    discountRate = 0.20;
                    discountLabel = "Student 20%";
                } else if (subtotal >= 2000) {
                    discountRate = 0.10;
                    discountLabel = "Bulk Buyer 10%";
                } else if (subtotal >= 1000) {
                    discountRate = 0.05;
                    discountLabel = "Loyalty 5%";
                } else {
                    discountRate = 0.0;
                    discountLabel = "None";
                }

                double discount = subtotal * discountRate;
                double total = subtotal - discount;
                double vat = total * 0.12 / 1.12;

                cout << fixed << setprecision(2);
                cout << "Amount due: PHP " << total << endl;

                double cash;
                do {
                    cout << "Enter cash received: PHP ";
                    cin >> cash;

                    if (cash < total) {
                        cout << "Insufficient payment! Please enter at least " << total << endl;
                    }
                } while (cash < total);

                double change = cash - total;
                int receiptNumber = 1001 + transactions;

                cout << "\n" << separator << endl;
                cout << setw(35) << "AD'S STORE - RECEIPT" << endl;
                cout << separator << endl;
                cout << "Receipt No: " << receiptNumber << endl;
                cout << line << endl;

                for (int i = 1; i <= 5; i++) {
                    string name = "";
                    double p = 0.0;
                    int q = 0;

                    switch (i) {
                        case 1: name = "KZ Castor In-Ear Monitors"; p = price1; q = cart1; break;
                        case 2: name = "UGreen 45W GaN Charger"; p = price2; q = cart2; break;
                        case 3: name = "UGreen USB-C DAC"; p = price3; q = cart3; break;
                        case 4: name = "Braided Type-C Cable"; p = price4; q = cart4; break;
                        case 5: name = "Memory Foam Eartips"; p = price5; q = cart5; break;
                    }

                    if (q > 0) {
                        cout << left << setw(26) << name
                             << right << setw(3) << q << " x "
                             << setw(8) << p << setw(10) << p * q << endl;
                    }
                }

                cout << line << endl;
                cout << left << setw(30) << "Subtotal:" << right << setw(20) << subtotal << endl;
                cout << left << setw(30) << "Discount (" + discountLabel + "):"
                     << right << setw(20) << discount << endl;
                cout << left << setw(30) << "VAT (12% included):" << right << setw(20) << vat << endl;
                cout << left << setw(30) << "TOTAL:" << right << setw(20) << total << endl;
                cout << left << setw(30) << "Cash:" << right << setw(20) << cash << endl;
                cout << left << setw(30) << "Change:" << right << setw(20) << change << endl;

                int pesos = (int)change;
                int centavos = (int)((change - pesos) * 100 + 0.5);
                int bills1000 = pesos / 1000;
                pesos = pesos % 1000;
                int bills500 = pesos / 500;
                pesos = pesos % 500;
                int bills100 = pesos / 100;
                pesos = pesos % 100;
                int bills50 = pesos / 50;
                pesos = pesos % 50;
                int bills20 = pesos / 20;
                pesos = pesos % 20;

                cout << "\nChange breakdown:" << endl;
                if (bills1000 > 0) cout << "  PHP 1000 x " << bills1000 << endl;
                if (bills500 > 0) cout << "  PHP  500 x " << bills500 << endl;
                if (bills100 > 0) cout << "  PHP  100 x " << bills100 << endl;
                if (bills50 > 0) cout << "  PHP   50 x " << bills50 << endl;
                if (bills20 > 0) cout << "  PHP   20 x " << bills20 << endl;
                if (pesos > 0) cout << "  Peso coins: " << pesos << endl;
                if (centavos > 0) cout << "  Centavos: " << centavos << endl;

                cout << separator << endl;
                cout << "      Thank you for shopping at AD's Store!" << endl;

                stock1 -= cart1;
                stock2 -= cart2;
                stock3 -= cart3;
                stock4 -= cart4;
                stock5 -= cart5;

                itemsSold += cart1 + cart2 + cart3 + cart4 + cart5;
                totalSales += total;
                totalDiscount += discount;

                if (transactions == 0 || total > highestSale) {
                    highestSale = total;
                }
                if (transactions == 0 || total < lowestSale) {
                    lowestSale = total;
                }
                transactions++;
                break;
            }

            case 2: {
                cout << "\n" << line << endl;
                cout << left << setw(6) << "No." << setw(28) << "Item"
                     << right << setw(9) << "Price" << setw(7) << "Stock" << endl;
                cout << line << endl;
                cout << fixed << setprecision(2);

                for (int i = 1; i <= 5; i++) {
                    string name = "";
                    double p = 0.0;
                    int s = 0;

                    switch (i) {
                        case 1: name = "KZ Castor In-Ear Monitors"; p = price1; s = stock1; break;
                        case 2: name = "UGreen 45W GaN Charger"; p = price2; s = stock2; break;
                        case 3: name = "UGreen USB-C DAC"; p = price3; s = stock3; break;
                        case 4: name = "Braided Type-C Cable"; p = price4; s = stock4; break;
                        case 5: name = "Memory Foam Eartips"; p = price5; s = stock5; break;
                    }

                    cout << left << setw(6) << i << setw(28) << name
                         << right << setw(9) << p << setw(7) << s;
                    if (s <= 5) {
                        cout << "  LOW";
                    }
                    cout << endl;
                }
                cout << line << endl;
                break;
            }

            case 3: {
                int restockItem, restockQty;

                cout << "\nEnter item number to restock (1-5): ";
                cin >> restockItem;

                if (restockItem < 1 || restockItem > 5) {
                    cout << "Invalid item number! Restock cancelled." << endl;
                    break;
                }

                cout << "Enter quantity to add: ";
                cin >> restockQty;

                if (restockQty <= 0) {
                    cout << "Error: Quantity must be at least 1." << endl;
                    break;
                }

                switch (restockItem) {
                    case 1: stock1 += restockQty; cout << "KZ Castor In-Ear Monitors now has " << stock1 << " in stock." << endl; break;
                    case 2: stock2 += restockQty; cout << "UGreen 45W GaN Charger now has " << stock2 << " in stock." << endl; break;
                    case 3: stock3 += restockQty; cout << "UGreen USB-C DAC now has " << stock3 << " in stock." << endl; break;
                    case 4: stock4 += restockQty; cout << "Braided Type-C Cable now has " << stock4 << " in stock." << endl; break;
                    case 5: stock5 += restockQty; cout << "Memory Foam Eartips now has " << stock5 << " in stock." << endl; break;
                }
                break;
            }

            case 4: {
                if (transactions == 0) {
                    cout << "\nNo sales recorded yet." << endl;
                } else {
                    cout << fixed << setprecision(2);
                    cout << "\n" << line << endl;
                    cout << setw(33) << "SALES SUMMARY" << endl;
                    cout << line << endl;
                    cout << left << setw(26) << "Transactions:" << right << setw(10) << transactions << endl;
                    cout << left << setw(26) << "Items sold:" << right << setw(10) << itemsSold << endl;
                    cout << left << setw(26) << "Total sales: PHP" << right << setw(10) << totalSales << endl;
                    cout << left << setw(26) << "Total discounts: PHP" << right << setw(10) << totalDiscount << endl;
                    cout << left << setw(26) << "Average sale: PHP" << right << setw(10) << totalSales / transactions << endl;
                    cout << left << setw(26) << "Highest sale: PHP" << right << setw(10) << highestSale << endl;
                    cout << left << setw(26) << "Lowest sale: PHP" << right << setw(10) << lowestSale << endl;
                    cout << line << endl;
                }
                break;
            }

            default:
                cout << "\nInvalid choice! Please select 0-4." << endl;
        }

        cout << "\nReturn to main menu? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "\nThank you for using AD's Store POS." << endl;

    return 0;
}