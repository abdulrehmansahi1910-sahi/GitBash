nano Documentation/project_overview.md


# Engineering Project Version Control

## Project Overview

This project demonstrates how Git and GitHub can be
used to manage engineering project files and track
changes throughout the development process.

## Project Objectives

1. Understand version control systems.
2. Track changes in engineering documents.
3. Maintain different versions of engineering designs.
4. Use Git branches for design improvements.
5. Maintain project history.
6. Collaborate through GitHub.

## Engineering Application

The project uses a mechanical shaft design as an
example to demonstrate version management.

## Tools Used

- Git
- Git Bash
- GitHub
- C Programming

## Author

Engineering Student
nano Calculations/calculations.txt

MECHANICAL SHAFT DESIGN - CALCULATIONS

PROJECT: Mechanical Shaft Design

GIVEN DATA:

Shaft Diameter = 20 mm
Shaft Length = 500 mm

CALCULATION 1: CROSS-SECTIONAL AREA

Formula:
A = pi * d^2 / 4

Substitution:
A = 3.14159 * 20^2 / 4

Result:
A = 314.159 mm^2

NOTE:
This calculation determines the cross-sectional
area of the circular shaft.

nano Calculations/material_data.csv

Material,Density_kg_m3,Young_Modulus_GPa
Mild Steel,7850,200
Aluminium,2700,69
Copper,8960,110

nano Design/initial_design.txt

MECHANICAL SHAFT DESIGN
VERSION: 1.0

Design Parameters:

Material: Mild Steel
Diameter: 20 mm
Length: 500 mm

Design Status: Initial Design

Description:
This is the first version of the mechanical
shaft design. It will be used as the baseline
for future engineering improvements.

nano Design/revised_design.txt
MECHANICAL SHAFT DESIGN
VERSION: 2.0

Design Status: Pending Development

Description:
This file will contain the improved design
after modifications and engineering analysis.

Changes will be tracked using Git branches.

nano Documentation/version_history.md
ENGINEERING PROJECT VERSION HISTORY

Version 1.0
- Created initial project structure.
- Added initial mechanical shaft design.
- Added engineering calculations.
- Added material property data.

Version 2.0
- Reserved for future design improvements.
nano Source_Code/engineering_calculator.c

ENGINEERING PROJECT VERSION HISTORY

Version 1.0
- Created initial project structure.
- Added initial mechanical shaft design.
- Added engineering calculations.
- Added material property data.

Version 2.0
- Reserved for future design improvements.
nano Source_Code/engineering_calculator.c

#include <stdio.h>

int main(void)
{
    double diameter;
    double area;
    const double PI = 3.141592653589793;

    printf("MECHANICAL SHAFT AREA CALCULATOR\n");

    printf("Enter shaft diameter in mm: ");
    scanf("%lf", &diameter);

    if (diameter <= 0)
    {
        printf("Error: Diameter must be positive.\n");
        return 1;
    }

    area = (PI * diameter * diameter) / 4.0;

    printf("Cross-sectional area: %.3f mm^2\n", area);

    return 0;
}
nano .gitignore
*.exe
*.o
*.obj
*.log
*.tmp
git status
cat Documentation/project_overview.md
git status

ENGINEERING PROJECT VERSION CONTROL

PROJECT OVERVIEW

This project demonstrates how Git and GitHub
are used to manage engineering project files.

PROJECT OBJECTIVES

1. Understand version control systems.
2. Track changes in engineering documents.
3. Maintain different versions of designs.
4. Use Git branches for design improvements.
5. Maintain project history.
6. Understand GitHub collaboration.

ENGINEERING APPLICATION

Mechanical Shaft Design and Analysis.

TOOLS USED

1. Git
2. Git Bash
3. GitHub
4. C Programming

AUTHOR

Mechanical Engineering Student
