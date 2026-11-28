/*
 * XREFs of USBPORT_SetHighResTimer @ 0x18000ADE0
 * Callers:
 *     USBPORT_SimulateInterrupt @ 0x18000ABC8 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_HighResWait @ 0x18000CAA8 (USBPORT_HighResWait.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x18003F0C0 (USBPORTSVC_RequestAsyncCallbackEx.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_SetHighResTimer(__int64 a1, int a2)
{
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExSetTimer)(a1, -10000LL * a2, 0LL, 0LL);
}
