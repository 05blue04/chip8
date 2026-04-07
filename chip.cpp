#include "chip.h"
//memory is laid out in BIG ENDIAN I believe
uint16_t chip::fetch(){
    uint8_t byte_1 = RAM[PC++];
    uint8_t byte_2 = RAM[PC++];

    uint16_t instruction = 0x0;

    instruction = (instruction | byte_1) << 8;
    instruction |= byte_2;
   
    return instruction;
}

void decode(uint16_t instr){
    uint16_t nib_1 = (0xf000 & instr) >> 12;
    uint16_t X = (0x0f00 & instr) >> 8; // nib2
    uint16_t Y = (0x00f0 & instr) >> 4; //nib 3
    uint16_t N = 0xf & instr; //nib 4
    uint16_t NN = 0xff & instr; //nib 3 + 4
    uint16_t NNN = 0xfff & instr; //nib 2 + 3 + 4

    switch (nib_1)
    {
    case 0:
        break;
    case 1:
        /* code */
        break;
    case 2:
        /* code */
        break;
    case 3:
        /* code */
        break;
    case 4:
        /* code */
        break;
    case 5:
        /* code */
        break;
    case 6:
        /* code */
        break;
    case 7:
        /* code */
        break;
    case 8:
        /* code */
        break;
    case 9:
        /* code */
        break;
    case 0xa:
        /* code */
        break;
    case 0xb:
        /* code */
        break;
    case 0xc:
        /* code */
        break;
    case 0xd:
        /* code */
        break;
    case 0xe:
        /* code */
        break;
    case 0xf:
        /* code */
        break;
    
    default:
        break;
    }

    return;
}
