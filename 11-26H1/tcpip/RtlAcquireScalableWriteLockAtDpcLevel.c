/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel @ 0x140101B00
 * Callers:
 *     IppRouteSetTimeout @ 0x14001F4B4 (IppRouteSetTimeout.c)
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppCreateForwardPath @ 0x140145ED8 (IppCreateForwardPath.c)
 *     Ipv6pRouterPref64Timeout @ 0x14014F27C (Ipv6pRouterPref64Timeout.c)
 *     Ipv6pRouterPref64GetNextExpirationTick @ 0x1401A7310 (Ipv6pRouterPref64GetNextExpirationTick.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int i; // edx

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  for ( i = 0; i <= *(_DWORD *)(a1 + 8); ++i )
  {
    while ( *(_DWORD *)(((__int64)i << 6) + a1 + 64) )
      ;
  }
}
