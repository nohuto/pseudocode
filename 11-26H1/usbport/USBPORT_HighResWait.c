/*
 * XREFs of USBPORT_HighResWait @ 0x18000CAA8
 * Callers:
 *     USBPORT_Wait @ 0x1800288DC (USBPORT_Wait.c)
 * Callees:
 *     USBPORT_SetHighResTimer @ 0x18000ADE0 (USBPORT_SetHighResTimer.c)
 *     USBPORT_FreeHighResTimer @ 0x18000CB64 (USBPORT_FreeHighResTimer.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

char __fastcall USBPORT_HighResWait(int a1)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( !HighResolutionTimerEnabled )
    return 0;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  if ( !HighResolutionTimerEnabled )
    return 0;
  v2 = ((__int64 (__fastcall *)(void *, struct _KEVENT *, __int64))g_ExAllocateTimer)(
         &USBPORT_HighResTimerCompletion,
         &Event,
         4LL);
  v3 = v2;
  if ( !v2 )
    return 0;
  USBPORT_SetHighResTimer(v2, a1);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  LOBYTE(v4) = 1;
  USBPORT_FreeHighResTimer(v3, v4);
  return 1;
}
