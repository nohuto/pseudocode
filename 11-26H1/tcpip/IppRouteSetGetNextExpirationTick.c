/*
 * XREFs of IppRouteSetGetNextExpirationTick @ 0x14009C55C
 * Callers:
 *     IppCompartmentSetGetNextExpirationTick @ 0x14009BC20 (IppCompartmentSetGetNextExpirationTick.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x14009C450 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall IppRouteSetGetNextExpirationTick(__int64 a1)
{
  int i; // edx
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  for ( i = 0; i <= *(_DWORD *)(a1 + 264); ++i )
  {
    while ( *(_DWORD *)(((__int64)i << 6) + a1 + 320) )
      ;
  }
  NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(a1 + 584));
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NextExpirationTickAndTryToSuspendTimerWheel;
}
