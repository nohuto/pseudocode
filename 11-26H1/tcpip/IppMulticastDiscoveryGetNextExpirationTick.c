/*
 * XREFs of IppMulticastDiscoveryGetNextExpirationTick @ 0x14009C3DC
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x14009B840 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 *     Ipv4pInterfaceSetGetNextExpirationTick @ 0x14009C0D0 (Ipv4pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x14009C450 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall IppMulticastDiscoveryGetNextExpirationTick(__int64 a1, __int64 a2)
{
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NextExpirationTickAndTryToSuspendTimerWheel;
}
