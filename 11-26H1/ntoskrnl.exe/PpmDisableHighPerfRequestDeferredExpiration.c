/*
 * XREFs of PpmDisableHighPerfRequestDeferredExpiration
 * Callers:
 *     PdcPoPerfOverride
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeReleaseSpinLock
 *     PopPowerRequestReferenceRelease
 */

void __fastcall PpmDisableHighPerfRequestDeferredExpiration(char a1)
{
  KIRQL v2; // si
  unsigned int v3; // ebx

  v2 = KeAcquireSpinLockRaiseToDpc(&PpmHighPerfRequestLock);
  if ( a1 )
  {
    KeCancelTimer(&PpmHighPerfEndTimer);
    v3 = 0;
    for ( PpmHighPerfDeferredEndTime = 0LL; v3 < PpmHighPerfDeferredEndCount; ++v3 )
    {
      PopPowerRequestReferenceRelease(PpmHighPerfPowerRequest, 4u);
    }
    PpmHighPerfDeferredEndCount = 0;
    PpmHighPerfDeferredEndTime = 0LL;
  }
  PpmHighPerfDeferredEndDisabled = a1;
  KeReleaseSpinLock(&PpmHighPerfRequestLock, v2);
}
