/* generated configuration header file - do not edit */
#ifndef BSP_PIN_CFG_H_
#define BSP_PIN_CFG_H_
#include "r_ioport.h"

/* Common macro for FSP header files. There is also a corresponding FSP_FOOTER macro at the end of this file. */
FSP_HEADER

#define OUT_PHASE_LIGHT (BSP_IO_PORT_00_PIN_00)
#define OUT_HORN (BSP_IO_PORT_00_PIN_01)
#define CHARGER (BSP_IO_PORT_00_PIN_02)
#define MC_POWER (BSP_IO_PORT_00_PIN_14)
#define IN_TURN_RIGHT_LIGHT (BSP_IO_PORT_00_PIN_15)
#define SW_12V (BSP_IO_PORT_01_PIN_00)
#define IN_12V_DETECTOR (BSP_IO_PORT_01_PIN_01)
#define NodeID2 (BSP_IO_PORT_01_PIN_04)
#define HMI_weakup (BSP_IO_PORT_01_PIN_09)
#define NodeID1 (BSP_IO_PORT_01_PIN_11)
#define NodeID3 (BSP_IO_PORT_01_PIN_12)
#define IN_HEAD_LIGHT (BSP_IO_PORT_02_PIN_00)
#define CAN_MODE (BSP_IO_PORT_02_PIN_01)
#define IN_ECO_SPORT (BSP_IO_PORT_02_PIN_06)
#define IN_PARKING (BSP_IO_PORT_02_PIN_07)
#define IN_TURN_LEFT_LIGHT (BSP_IO_PORT_03_PIN_01)
#define ABP_CHARGER (BSP_IO_PORT_03_PIN_02)
#define OUT_TURN_LEFT_LIGHT (BSP_IO_PORT_04_PIN_02)
#define IN_KEY (BSP_IO_PORT_04_PIN_08)

extern const ioport_cfg_t g_bsp_pin_cfg; /* R7FA4M2AB3CFL.pincfg */

void BSP_PinConfigSecurityInit();

/* Common macro for FSP header files. There is also a corresponding FSP_HEADER macro at the top of this file. */
FSP_FOOTER
#endif /* BSP_PIN_CFG_H_ */
