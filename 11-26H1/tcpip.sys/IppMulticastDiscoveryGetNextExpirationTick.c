/*
 * XREFs of IppMulticastDiscoveryGetNextExpirationTick
 * Callers:
 *     Ipv4pInterfaceSetGetNextExpirationTick
 *     Ipv6pInterfaceSetGetNextExpirationTick
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel
 */

__int64 __fastcall IppMulticastDiscoveryGetNextExpirationTick(__int64 a1, __int64 a2)
{
  unsigned int NextExpirationTickAndTryToSuspendTimerWheel; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
  {
    ;
  }
  NextExpirationTickAndTryToSuspendTimerWheel = TtGetNextExpirationTickAndTryToSuspendTimerWheel(a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return NextExpirationTickAndTryToSuspendTimerWheel;
}
