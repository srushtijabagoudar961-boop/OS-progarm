# Worst Fit Memory Allocation (C)

A C program that simulates the **Worst Fit** memory allocation strategy used by operating systems for contiguous memory management.

## What is Worst Fit?

For each incoming process, the algorithm scans all memory blocks and picks the **largest block** that can hold the process. The process is placed there, and the leftover space stays available as a smaller free block.

**Idea:** Keeping the biggest block for each allocation leaves behind large leftover fragments that are more likely to be useful for later processes.

## How It Works

1. Read the number of memory blocks and their sizes.
2. Read the number of processes and their sizes.
3. Mark every process as unallocated (`-1`).
4. For each process (in order):
   - Search all blocks that are big enough (`block[j] >= process[i]`).
   - Choose the **largest** one.
   - Allocate the process there and subtract its size from that block.
5. Print the allocation table and the remaining free space in each block.

## Features

- Supports up to **20** blocks and **20** processes
- Shows which block each process was allocated to
- Reports processes that could not be allocated
- Displays remaining free space in every block after allocation

## Getting Started

### Prerequisites

- [VS Code](https://code.visualstudio.com/)
- A C compiler (`gcc`): MinGW-w64 on Windows, `gcc` on Linux, Xcode Command Line Tools on macOS
- The **C/C++** extension by Microsoft (optional, adds IntelliSense and debugging)

### Run in VS Code

1. Clone or download this repository and open the folder in VS Code (**File > Open Folder**).
2. Open `worst_fit.c`.
3. Open the terminal with **Ctrl + `** (Terminal > New Terminal).
4. Compile:

   ```bash
   gcc worst_fit.c -o worst_fit
   ```

5. Run:

   ```bash
   ./worst_fit          # Linux / macOS / Git Bash
   .\worst_fit.exe      # Windows PowerShell or CMD
   ```

6. Type the inputs in the terminal when prompted.

**Shortcut:** if you have the Code Runner extension, press **Ctrl + Alt + N** to compile and run in one step.

## Sample Input and Output

**Input**

```
Enter number of memory blocks: 5
Enter sizes of memory blocks:
100 500 200 300 600
Enter number of processes: 4
Enter sizes of processes:
212 417 112 426
```

**Output**

```
Process Size    Block   Status
P1      212     B5      Allocated
P2      417     B2      Allocated
P3      112     B5      Allocated
P4      426     -       Not Allocated

Remaining free space in each block:
Block 1: 100
Block 2: 83
Block 3: 200
Block 4: 300
Block 5: 276
```

**Walkthrough**

- P1 (212) goes to the largest block, B5 (600), leaving 388.
- P2 (417) goes to B2 (500), leaving 83.
- P3 (112) goes to B5 (388), leaving 276.
- P4 (426) does not fit in any block (largest remaining is 300), so it is not allocated.

## Notes

- Block sizes are modified during allocation, so the original sizes are not kept.
- Processes are handled in the order they are entered.
- Array size is fixed at 20; increase it in the declaration if you need more.

## Complexity

- **Time:** O(n × m), where n = number of processes and m = number of blocks
- **Space:** O(n + m)

## Concepts Covered

Operating Systems, memory management, contiguous allocation, external fragmentation.
