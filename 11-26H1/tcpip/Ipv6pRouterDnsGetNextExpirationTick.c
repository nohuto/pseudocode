/*
 * XREFs of Ipv6pRouterDnsGetNextExpirationTick @ 0x14009CE34
 * Callers:
 *     Ipv6pInterfaceSetGetNextExpirationTick @ 0x14009B840 (Ipv6pInterfaceSetGetNextExpirationTick.c)
 * Callees:
 *     TtGetNextExpirationTickAndTryToSuspendTimerWheel @ 0x14009C450 (TtGetNextExpirationTickAndTryToSuspendTimerWheel.c)
 */

__int64 __fastcall Ipv6pRouterDnsGetNextExpirationTick(__int64 a1)
{
  __int64 v2; // rbx
  int i; // edx
  struct _KLOCK_QUEUE_HANDLE v5; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v5, 0, sizeof(v5));
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 376), &LockHandle);
  while ( *(_DWORD *)(a1 + 384) )
    ;
  v2 = *(_QWORD *)(a1 + 1016);
  if ( v2 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &v5);
    for ( i = 0; i <= *(_DWORD *)(v2 + 8); ++i )
    {
      while ( *(_DWORD *)(((__int64)i << 6) + v2 + 64) )
        ;
    }
    LODWORD(v2) = TtGetNextExpirationTickAndTryToSuspendTimerWheel(*(_QWORD *)(v2 + 360));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v5);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  return (unsigned int)v2;
}
