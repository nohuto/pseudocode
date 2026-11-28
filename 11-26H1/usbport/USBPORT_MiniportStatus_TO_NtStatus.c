/*
 * XREFs of USBPORT_MiniportStatus_TO_NtStatus @ 0x18002854C
 * Callers:
 *     USBPORTBUSIF_ResumeRootHub @ 0x18000C200 (USBPORTBUSIF_ResumeRootHub.c)
 *     MPx_InitializeHsbEndpoint @ 0x180020260 (MPx_InitializeHsbEndpoint.c)
 *     MPf_SetWakeOnConnect @ 0x180029324 (MPf_SetWakeOnConnect.c)
 *     MPx_InitializeHsbController @ 0x1800296D0 (MPx_InitializeHsbController.c)
 *     MPx_InitializeHsbTt @ 0x18002981C (MPx_InitializeHsbTt.c)
 *     USBPORT_StartDevice @ 0x18002BD9C (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_SetUSBDError @ 0x18001A640 (USBPORT_SetUSBDError.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x18001F17C (USBPORT_MiniportStatus_TO_USBDStatus.c)
 */

__int64 __fastcall USBPORT_MiniportStatus_TO_NtStatus(int a1)
{
  int v1; // eax

  v1 = USBPORT_MiniportStatus_TO_USBDStatus(a1);
  return USBPORT_SetUSBDError(0LL, v1);
}
