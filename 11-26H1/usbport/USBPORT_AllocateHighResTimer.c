/*
 * XREFs of USBPORT_AllocateHighResTimer @ 0x18002851C
 * Callers:
 *     USBPORT_InitStateVars @ 0x180034C20 (USBPORT_InitStateVars.c)
 *     USBPORTSVC_RequestAsyncCallbackEx @ 0x18003F0C0 (USBPORTSVC_RequestAsyncCallbackEx.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORT_AllocateHighResTimer(__int64 a1, __int64 a2)
{
  if ( HighResolutionTimerEnabled )
    return ((__int64 (__fastcall *)(__int64, __int64, __int64))g_ExAllocateTimer)(a1, a2, 4LL);
  else
    return 0LL;
}
