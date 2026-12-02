//-------------------------------------------------------------------------------------------------
//
//  File : usb_cfg.h
//
//-------------------------------------------------------------------------------------------------

#pragma once

// USB role and class switches are defined in driver_cfg.h.
#define USB_DEVICE_VBUS_SENSING          DEF_ENABLED
#define USB_DEVICE_IRQ_PRIO              5
#define USB_DEVICE_MANAGER_STACK_SIZE    256
#define USB_DEVICE_MANAGER_PRIO          4
#define USB_DEVICE_MANAGER_POLL_TICKS    1
#define USB_DFU_TRANSFER_SIZE            1024

#define DIGINI_USE_USB_LPM               DEF_DISABLED
#define DIGINI_USE_USB_BCD               DEF_DISABLED
#define DIGINI_USE_USB_DOUBLE_BUFFER     DEF_DISABLED
#define DIGINI_USE_USB_ISOCHRONOUS       DEF_DISABLED
