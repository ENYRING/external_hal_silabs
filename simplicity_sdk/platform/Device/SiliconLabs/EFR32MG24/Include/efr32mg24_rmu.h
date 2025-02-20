/**************************************************************************/ /**

  *****************************************************************************/
#ifndef EFR32MG24_RMU_H
#define EFR32MG24_RMU_H

#define RMU_RSTCAUSE_PORST 0x1
#define RMU_RSTCAUSE_EXTRST 0x2
#define RMU_RSTCAUSE_EM4WURST 0x4
#define RMU_RSTCAUSE_WDOGRST 0x18
#define RMU_RSTCAUSE_LOCKUPRST 0x20
#define RMU_RSTCAUSE_SYSREQRST 0x40
#define RMU_RSTCAUSE_DVDDBOD 0x180
#define RMU_RSTCAUSE_DECBOD 0x200
#define RMU_RSTCAUSE_AVDDBOD 0x400
#define RMU_RSTCAUSE_IOVDD0BOD 0x800
#define RMU_RSTCAUSE_RESERVED 0x1000
#define RMU_RSTCAUSE_SETAMPER 0x2000
#define RMU_RSTCAUSE_VREGIN 0x80000000

#endif // EFR32MG24_RMU_H