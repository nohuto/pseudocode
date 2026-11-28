/*
 * XREFs of USBPORT_FreeHighResTimer @ 0x18000CB64
 * Callers:
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 *     USBPORT_HighResWait @ 0x18000CAA8 (USBPORT_HighResWait.c)
 *     USBPORT_PnPAddDevice @ 0x1800352F0 (USBPORT_PnPAddDevice.c)
 *     USBPORTSVC_CancelAsyncCallback @ 0x18003EDD0 (USBPORTSVC_CancelAsyncCallback.c)
 *     USBPORT_AsyncTimerDpc @ 0x18003F370 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x18003F620 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_FreeHighResTimer(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = a2;
  LOBYTE(a2) = 1;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(a1, a2, a3, 0LL);
}
