/*
 * XREFs of USBPORT_FdoInternalDeviceControlIrp @ 0x180007D00
 * Callers:
 *     USBPORT_Dispatch @ 0x1800185B0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_Core_IoCompleteIrp @ 0x1800090F8 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_FdoInternalDeviceControlIrp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  USBPORT_Core_IoCompleteIrp(v5, a2, a3, 3221225488LL, 0LL);
  return 3221225488LL;
}
