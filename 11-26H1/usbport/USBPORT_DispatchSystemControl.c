/*
 * XREFs of USBPORT_DispatchSystemControl @ 0x18002ECB8
 * Callers:
 *     USBPORT_Dispatch @ 0x1800185B0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_PassIrp @ 0x1800084D8 (USBPORT_PassIrp.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1800090F8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 */

__int64 __fastcall USBPORT_DispatchSystemControl(_DEVICE_OBJECT *a1, PIRP Irp, _QWORD *P)
{
  __int64 v6; // rcx
  unsigned __int32 v7; // esi
  int v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0;
  v7 = WmiSystemControl((PWMILIB_CONTEXT)((char *)a1->DeviceExtension + 5384), a1, Irp, (PSYSCTL_IRP_DISPOSITION)&v9);
  if ( v9 )
  {
    if ( v9 == 1 )
      USBPORT_Core_IoCompleteIrp(v6, Irp, P, Irp->IoStatus.Status, Irp->IoStatus.Information);
    else
      return (unsigned __int32)USBPORT_PassIrp((__int64)a1, 0LL, 0LL, 1, 1, 1, Irp, P);
  }
  else
  {
    USBPORT_Core_UnlinkAndFreeIoRequest(P);
  }
  return v7;
}
