/*
 * XREFs of USBPORT_FdoDevicePowerIrpCompletion @ 0x180036680
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x180018B90 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_FreeIoRequest @ 0x180018C38 (USBPORT_Core_FreeIoRequest.c)
 */

__int64 __fastcall USBPORT_FdoDevicePowerIrpCompletion(__int64 a1, _IRP *a2)
{
  __int64 *IoRequestFromObject; // rbx

  IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(a1, (__int64)a2);
  PoStartNextPowerIrp(a2);
  USBPORT_Core_FreeIoRequest(IoRequestFromObject);
  return 0LL;
}
