#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>
using namespace std;

#define RESET   "\033[0m"
#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define MAGENTA "\033[1;35m"
#define CYAN    "\033[1;36m"

int main() {
    system("cls");

    cout << MAGENTA << "********************************\n";
    cout << "***        " << CYAN << "WELCOME TO" << MAGENTA << "        ***\n";
    cout << "***          " << GREEN << "GYM" << MAGENTA << "             ***\n";
    cout << "***        " << YELLOW << "ASSISTANT" << MAGENTA << "         ***\n";
    cout << "********************************\n" << RESET;

    cout << endl;

    double weight, height;
    int age;
    char gender;

    cout << "Enter your weight (in kg): ";
    cin >> weight;
    cout << "Enter your height (in cm): ";
    cin >> height;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your gender (M/F): ";
    cin >> gender;

    double bmr;
    if (gender == 'M' || gender == 'm')
        bmr = 88.36 + (13.4 * weight) + (4.8 * height) - (5.7 * age);
    else
        bmr = 447.6 + (9.2 * weight) + (3.1 * height) - (4.3 * age);

    cout << fixed << setprecision(2);
    cout << "\n--------------------------------------------\n";
    cout << "Your Basal Metabolic Rate (BMR): " << GREEN << bmr << RESET << " kcal/day\n";
    cout << "--------------------------------------------\n";

    cout << "\nSelect your activity level:\n";
    cout << "1. Sedentary (little or no exercise)\n";
    cout << "2. Lightly active (1-3 days/week)\n";
    cout << "3. Moderately active (3-5 days/week)\n";
    cout << "4. Very active (6-7 days/week)\n";
    cout << "5. Extra active (intense daily training)\n";
    int choice;
    cin >> choice;

    double activityFactor;
    switch (choice) {
        case 1: activityFactor = 1.2; break;
        case 2: activityFactor = 1.375; break;
        case 3: activityFactor = 1.55; break;
        case 4: activityFactor = 1.725; break;
        case 5: activityFactor = 1.9; break;
        default: activityFactor = 1.2; break;
    }

    double maintenanceCalories = bmr * activityFactor;
    cout << "\n---------------------------------------------\n";
    cout << BLUE << "Maintenance Calories: " << maintenanceCalories << " kcal/day\n" << RESET;
    cout << YELLOW << "For Bulking (+500): " << maintenanceCalories + 500 << " kcal/day\n" << RESET;
    cout << RED << "For Cutting (-500): " << maintenanceCalories - 500 << " kcal/day\n" << RESET;
    cout << "---------------------------------------------\n";

    cout << "\nHormone Balance Check \n";
    double sleepHours, stressLevel;
    cout << "Average sleep hours per night: ";
    cin >> sleepHours;
    cout << "Stress level (1-10): ";
    cin >> stressLevel;

    if (sleepHours < 6 || stressLevel > 7)
        cout << RED << "  Warning: Your hormone balance might be affected.\nTry to rest more and reduce stress.\n" << RESET;
    else
        cout << GREEN << " Hormone balance looks good! Keep it up!\n" << RESET;

    cout << "\nWater Intake Calculator \n";
    double waterIntake = weight * 0.033;
    cout << "Recommended water intake: " << BLUE << waterIntake << " liters/day\n" << RESET;

    cout << "\n---------------------------------------------\n";
    cout << "Tips:\n";
    cout << " Stay consistent with your workouts.\n";
    cout << " Eat balanced meals with enough protein.\n";
    cout << " Drink enough water for recovery and focus.\n";
    cout << " Sleep well to optimize hormone levels.\n";
    cout << "---------------------------------------------\n";



     cout << BLUE << "=========================================\n";
    cout << "           Nutrition Programs\n";
    cout << "=========================================\n" << RESET;

    string goal;
    cout << CYAN << "Do you want to gain weight (gain) or lose weight (lose)? " << RESET;
    cin >> goal;

    cout << "\n";

    if (goal == "gain" || goal == "Gain") {
        cout << GREEN << "Recommended Nutrition Plan for Gaining Weight:\n" << RESET;
        cout << "- Eat 5 to 6 balanced meals per day.\n";
        cout << "- Include high-protein foods: chicken, eggs, fish, yogurt, beans.\n";
        cout << "- Add complex carbs: rice, oats, pasta, sweet potatoes.\n";
        cout << "- Use healthy fats: olive oil, peanut butter, avocado.\n";
        cout << "- Drink 500 ml of milk daily and 2 bananas.\n\n";
    }
    else if (goal == "lose" || goal == "Lose") {
        cout << RED << "Recommended Nutrition Plan for Losing Weight:\n" << RESET;
        cout << "- Eat 3 to 4 light, high-protein meals daily.\n";
        cout << "- Focus on lean meats, vegetables, and salads.\n";
        cout << "- Avoid sugar and fried food.\n";
        cout << "- Use olive oil and peanut butter in small amounts.\n";
        cout << "- Drink plenty of water and green tea.\n\n";
    }
    else {
        cout << RED << "Invalid choice! Please type 'gain' or 'lose'.\n\n" << RESET;
    }



    cout << BLUE << "=========================================\n";
    cout << "              Gym Training\n";
    cout << "=========================================\n" << RESET;

    if (goal == "gain" || goal == "Gain") {
        cout << GREEN << "Recommended Gym Plan for Muscle Gain:\n" << RESET;
        cout << "- Day 1: Chest + Triceps\n";
        cout << "- Day 2: Back + Biceps\n";
        cout << "- Day 3: Legs + Shoulders\n";
        cout << "- Day 4: Rest\n";
        cout << "- Day 5: Repeat (increase weights gradually)\n\n";
    }
    else if (goal == "lose" || goal == "Lose") {
        cout << RED << "Recommended Gym Plan for Fat Loss:\n" << RESET;
        cout << "- Day 1: Full-body workout (light weights, high reps)\n";
        cout << "- Day 2: Cardio (running, cycling 30/45 mins)\n";
        cout << "- Day 3: Rest or stretching\n";
        cout << "- Day 4: Repeat with higher intensity\n\n";
    }


     cout << BLUE << "=========================================\n";
    cout << "               Supplements\n";
    cout << "=========================================\n" << RESET;

    cout << CYAN << "Here are some useful supplements and how to take them:\n" << RESET;
    cout << "- Creatine: 5g after workout daily.\n";
    cout << "- Omega-3: 1 capsule with breakfast.\n";
    cout << "- Multivitamins: 1 tablet after lunch.\n";
    cout << "- Protein shake: after workout or before sleep.\n\n";


    cout << MAGENTA << "=========================================\n";
    cout << "        Weekly Calorie Adjustment Plan\n";
    cout << "=========================================\n" << RESET;

    char weeklyPlan;
    cout << CYAN << "Do you want a weekly calorie adjustment plan? (Y/N): " << RESET;
    cin >> weeklyPlan;

    if (weeklyPlan == 'Y' || weeklyPlan == 'y') {
        int weeks;
        cout << "For how many weeks? (1-12): ";
        cin >> weeks;

        if (weeks < 1) weeks = 1;
        if (weeks > 12) weeks = 12;

        cout << "\n" << GREEN << "Weekly Calorie Plan:\n" << RESET;
        cout << "Week | Calories/Day | Expected " << (goal == "gain" ? "Weight Gain" : "Weight Loss") << "\n";
        cout << "-----|--------------|----------------------------\n";

        double currentWeight = weight;

        for (int week = 1; week <= weeks; week++) {
            double weeklyCalories;
            string expectedChange;

            if (goal == "gain" || goal == "Gain") {
                weeklyCalories = maintenanceCalories + 500 + (week * 50);
                double weeklyGain = 0.3 + (week * 0.05);
                currentWeight += weeklyGain;
                expectedChange = "+" + to_string(weeklyGain).substr(0, 4) + " kg";
            } else {
                weeklyCalories = maintenanceCalories - 500 - (week * 25);
                if (weeklyCalories < 1200) weeklyCalories = 1200;
                double weeklyLoss = 0.5 + (week * 0.1);
                if (weeklyLoss > 1.5) weeklyLoss = 1.5;
                currentWeight -= weeklyLoss;
                if (currentWeight < 0) currentWeight = 0;
                expectedChange = "-" + to_string(weeklyLoss).substr(0, 4) + " kg";
            }

            cout << setw(4) << week << " | " << setw(12) << fixed << setprecision(0) << weeklyCalories
                 << " | " << expectedChange << " (est. weight: " << setprecision(1) << currentWeight << " kg)\n";
        }

        cout << RESET << "\n" << YELLOW << "Important Notes:\n" << RESET;
        if (goal == "gain" || goal == "Gain") {
            cout << "- Increase protein intake to 1.6-2.2g per kg of body weight\n";
            cout << "- Monitor your weight weekly and adjust calories if needed\n";
            cout << "- Focus on progressive overload in your workouts\n";
        } else {
            cout << "- Maintain protein intake at 1.6-2.2g per kg of body weight\n";
            cout << "- Don't reduce calories too quickly to avoid muscle loss\n";
            cout << "- Include refeed days every 2 weeks at maintenance calories\n";
        }
        cout << "---------------------------------------------\n\n";
    }


    cout << MAGENTA << "=========================================\n";
    cout << "             Hormones Section\n";
    cout << "=========================================\n" << RESET;

    string code;
    cout << YELLOW << "[!] WARNING: Hormones can be dangerous if misused.\n"
         << "You must enter the special access code to view information.\n"
         << "Enter code (or type 'exit' to skip): " << RESET;
    cin >> code;

    if (code == "080307") {
        cout << GREEN << "\nAuthorized access granted!\n" << RESET;
        cout << "Here is general educational information:\n";
        cout << "- Testosterone: increases muscle growth, but misuse harms heart & liver.\n";
        cout << "- HGH (Human Growth Hormone): boosts recovery, but risky for organs.\n";
        cout << "- Insulin misuse can cause coma or death.\n";
        cout << RED << "[!] Always consult a doctor before considering any hormone use.\n\n" << RESET;
    } else {
        cout << RED << "Access denied or skipped.\n" << RESET;
    }


    cout<<GREEN<<"Thank you for using Gym Assistant! "<<RESET;
    cout << endl;

    return 0;
}
