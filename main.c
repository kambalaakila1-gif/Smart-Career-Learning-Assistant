#include <stdio.h>
#include <string.h>

#define MAX_NAME 50

void showMenu(void) {
    printf("\n========== SMART CAREER & LEARNING ASSISTANT ==========\n");
    printf("1. Daily Learning Tips\n");
    printf("2. Quick Quiz\n");
    printf("3. Tech Dictionary\n");
    printf("4. Career Roadmap\n");
    printf("5. Interview Practice\n");
    printf("6. Exit\n");
    printf("Choose an option: ");
}

void dailyLearning(void) {
    printf("\n--- Daily Learning Tips ---\n");
    printf("1. Practice one programming concept every day.\n");
    printf("2. Spend 15 minutes improving your communication skills.\n");
    printf("3. Build small projects to improve practical knowledge.\n");
    printf("4. Revise what you learned before starting a new topic.\n");
}

void quickQuiz(void) {
    int answer, score = 0;

    printf("\n--- Quick Quiz ---\n");

    printf("\n1. Which language is commonly used for system programming?\n");
    printf("1) HTML   2) C   3) CSS\n");
    printf("Your answer: ");
    if (scanf("%d", &answer) == 1 && answer == 2) {
        score++;
    }

    printf("\n2. What does CPU stand for?\n");
    printf("1) Central Processing Unit   2) Computer Personal Unit   3) Control Program Utility\n");
    printf("Your answer: ");
    if (scanf("%d", &answer) == 1 && answer == 1) {
        score++;
    }

    printf("\n3. Which one is used to store data permanently?\n");
    printf("1) RAM   2) Register   3) Hard disk / SSD\n");
    printf("Your answer: ");
    if (scanf("%d", &answer) == 1 && answer == 3) {
        score++;
    }

    printf("\nYour score: %d/3\n", score);
    if (score == 3) {
        printf("Excellent work!\n");
    } else if (score == 2) {
        printf("Good job. Keep practicing!\n");
    } else {
        printf("Keep learning. You can try again!\n");
    }
}

void techDictionary(void) {
    int choice;

    printf("\n--- Tech Dictionary ---\n");
    printf("1. Algorithm\n2. Database\n3. IoT\n4. VLSI\n");
    printf("Choose a word: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return;
    }

    switch (choice) {
        case 1:
            printf("Algorithm: A step-by-step method to solve a problem.\n");
            break;
        case 2:
            printf("Database: An organized collection of information.\n");
            break;
        case 3:
            printf("IoT: Internet of Things; physical devices connected to the internet.\n");
            break;
        case 4:
            printf("VLSI: Very Large Scale Integration; placing many circuits on one chip.\n");
            break;
        default:
            printf("Please choose a number from 1 to 4.\n");
    }
}

void careerRoadmap(void) {
    int choice;

    printf("\n--- Career Roadmap ---\n");
    printf("1. Embedded Systems\n2. VLSI\n3. Data Analytics\n");
    printf("Choose an area: ");
    if (scanf("%d", &choice) != 1) {
        printf("Invalid input.\n");
        return;
    }

    switch (choice) {
        case 1:
            printf("\nEmbedded Systems Roadmap:\n");
            printf("- Learn C programming and basic electronics.\n");
            printf("- Study microcontrollers such as Arduino and 8051.\n");
            printf("- Practice sensors, communication protocols and mini projects.\n");
            break;
        case 2:
            printf("\nVLSI Roadmap:\n");
            printf("- Learn digital electronics and logic design.\n");
            printf("- Study Verilog or VHDL basics.\n");
            printf("- Practice RTL design, simulation and verification concepts.\n");
            break;
        case 3:
            printf("\nData Analytics Roadmap:\n");
            printf("- Learn Excel and SQL basics.\n");
            printf("- Practice Python and data handling.\n");
            printf("- Learn data visualization and build small projects.\n");
            break;
        default:
            printf("Please choose a number from 1 to 3.\n");
    }
}

void interviewPractice(void) {
    printf("\n--- Interview Practice ---\n");
    printf("Question 1: Tell me about yourself.\n");
    printf("Tip: Introduce your education, skills, project experience and career goal.\n");
    printf("\nQuestion 2: What are your strengths?\n");
    printf("Tip: Mention a real strength and give a short example.\n");
    printf("\nQuestion 3: Why should we select you?\n");
    printf("Tip: Explain your willingness to learn and how your skills match the role.\n");
}

int main(void) {
    char name[MAX_NAME];
    int choice;

    printf("Welcome to Smart Career & Learning Assistant!\n");
    printf("Enter your name: ");
    if (scanf("%49s", name) != 1) {
        printf("Unable to read your name.\n");
        return 1;
    }

    printf("\nHello, %s! Let's improve your skills.\n", name);

    do {
        showMenu();
        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input. Please restart and enter a number.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                dailyLearning();
                break;
            case 2:
                quickQuiz();
                break;
            case 3:
                techDictionary();
                break;
            case 4:
                careerRoadmap();
                break;
            case 5:
                interviewPractice();
                break;
            case 6:
                printf("\nThank you for using the assistant. Keep learning!\n");
                break;
            default:
                printf("\nInvalid choice. Please select 1 to 6.\n");
        }
    } while (choice != 6);

    return 0;
}
