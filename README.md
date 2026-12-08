 Factory Equipment Temperature Monitor.   Project Website: [Click here to visit my Factory Equipment Temperature Monitor](https://promise4333.github.io/final-project-equipment-temperature-monitor/website/)

 presentation Link : https://tu-my.sharepoint.com/:p:/r/personal/ponuigw2_students_towson_edu/_layouts/15/Doc.aspx?sourcedoc=%7B70E15334-FB5D-4719-9E2E-B867BFCDFE30%7D&file=Factory_Equipment_Temperature_Monitor_Presentation.pptx&action=edit&mobileredirect=true&wdPreviousSession=7011fe91-2759-45fd-b6ae-95b66616bf81&wdPreviousSessionSrc=AppHomeWeb

COSC 175 – Final Project 
Created by: Promise C. Onuigwe

 1. Project Purpose

The purpose of this project is to monitor factory equipment temperatures and help prevent machines from overheating. The program allows users to enter a station ID and its current temperature. It compares the temperature with the station's maximum safe limit and displays an alert if the temperature is too high.


 Main Features

- Monitors four factory stations.
- Checks temperatures against safe limits.
- Displays an alert when equipment overheats.
- Displays an OK message when temperatures are safe.
- Allows users to check multiple stations.

C++ Concepts Used

1. Two-Dimensional Arrays: Store station IDs and maximum temperatures.
2. While Loops: Allow users to check multiple stations.
3. If-Else Statements: Determine whether temperatures are safe or too high.

Station Information

| Station ID | Maximum Temperature 

| 101 | 85°C |
| 102 | 75°C |
| 103 | 140°C |
| 104 | 95°C |

How to Run the Program

1. Open `main.cpp` in a C++ compiler.
2. Compile and run the program.
3. Enter a station ID.
4. Enter the current temperature.
5. Review the result displayed.
6. Enter a negative number to end the program.

 Sample Output

Input:
- Station ID: 101
- Temperature: 90°C

Output:

`ALERT: Station 101 is over max temp (85 C)! Shut down line.`

Project Files

- `main.cpp` – C++ source code.
- `README.md` – Project information.
- `website/` – Project website.
- `website screenshot.png` – Website screenshot.
- PowerPoint presentation – Project presentation.

Website

Visit the project website:

https://promise4333.github.io/final-project-equipment-temperature-monitor/website/

The website explains the project and displays the C++ code. The actual station ID and temperature inputs are entered through the C++ program.

Limitations

The program uses manually entered temperatures. It does not connect to actual factory machines or temperature sensors.

Sources

C++ course materials and ChatGPT assistance were used during project development.




