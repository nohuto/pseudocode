/*
 * XREFs of Ipv6pRouterPref64GetNextExpirationTick @ 0x1401A7310
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x14009B840 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x14009C450 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x140101B00 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

__int64 __fastcall Ipv6pRouterPref64GetNextExpirationTick(__int64 a1)
{
  __int64 v2; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v5; // [rsp+38h] [rbp-20h] BYREF

  memset(&v5, 0, sizeof(v5));
  memset(&LockHandle, 0, sizeof(LockHandle));
  RtlAcquireWriteLockAtDpcLevel(a1 + 376, &v5);
  v2 = *(_QWORD *)(a1 + 1016);
  if ( v2 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v2, &LockHandle);
    LODWORD(v2) = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(v2 + 392));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v5);
  return (unsigned int)v2;
}
