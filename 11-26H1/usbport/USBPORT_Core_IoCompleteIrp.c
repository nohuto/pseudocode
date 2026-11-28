/*
 * XREFs of USBPORT_Core_IoCompleteIrp @ 0x1800090F8
 * Callers:
 *     USBPORT_PdoDeviceControlIrp @ 0x180007CAC (USBPORT_PdoDeviceControlIrp.c)
 *     USBPORT_FdoInternalDeviceControlIrp @ 0x180007D00 (USBPORT_FdoInternalDeviceControlIrp.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x180008AC4 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_PdoPnP @ 0x180009338 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 *     USBPORT_Dispatch @ 0x1800185B0 (USBPORT_Dispatch.c)
 *     USBPORT_DispatchSystemControl @ 0x18002ECB8 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_IoctlGetHubName @ 0x18003146C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x180035EF0 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x18003619C (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x180037370 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_PdoPowerIrp @ 0x180037580 (USBPORT_PdoPowerIrp.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x180037790 (USBPORT_PdoSystemPowerIrp.c)
 * Callees:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 */

void __fastcall USBPORT_Core_IoCompleteIrp(__int64 a1, _IRP *a2, void *a3, int a4, unsigned __int64 a5)
{
  a2->IoStatus.Information = a5;
  a2->IoStatus.Status = a4;
  if ( a3 )
    USBPORT_Core_UnlinkAndFreeIoRequest(a3);
  IofCompleteRequest(a2, 0);
}
