/*
 * XREFs of USBPORT_CancelHighResTimer @ 0x180044EC8
 * Callers:
 *     USBPORTSVC_CancelAsyncCallback @ 0x18003EDD0 (USBPORTSVC_CancelAsyncCallback.c)
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x18003F620 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_CancelHighResTimer(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, _QWORD))g_ExCancelTimer)(a1, 0LL);
}
