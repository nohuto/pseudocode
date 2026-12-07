/*
 * XREFs of RtlAcquireScalableWriteLockAtDpcLevel
 * Callers:
 *     IppCreateForwardPath
 *     IppHandleNeighborAdvertisement
 *     IppRouteSetTimeout
 *     Ipv6pRouterPref64GetNextExpirationTick
 *     Ipv6pRouterPref64Timeout
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLockAtDpcLevel(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  int i; // edx

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  for ( i = 0; i <= *(_DWORD *)(a1 + 8); ++i )
  {
    while ( *(_DWORD *)(((__int64)i << 6) + a1 + 64) )
    {
      ;
    }
  }
}
