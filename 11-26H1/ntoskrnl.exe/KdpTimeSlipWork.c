/*
 * XREFs of KdpTimeSlipWork
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseTimeRefreshLockExclusive
 *     ExTryAcquireTimeRefreshLockExclusive
 *     ExUpdateSystemTimeFromCmos
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiSetTimerEx
 */

__int64 __fastcall KdpTimeSlipWork(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  KIRQL v4; // bl

  if ( ExTryAcquireTimeRefreshLockExclusive(a1, a2, a3, a4) )
  {
    ExUpdateSystemTimeFromCmos(0, 0);
    ExReleaseTimeRefreshLockExclusive();
    v4 = KeAcquireSpinLockRaiseToDpc(&KdpTimeSlipEventLock);
    if ( KdpTimeSlipEvent )
    {
      KeSetEvent((PRKEVENT)KdpTimeSlipEvent, 0, 0);
    }
    KeReleaseSpinLock(&KdpTimeSlipEventLock, v4);
  }
  return KiSetTimerEx((unsigned __int64)&KdpTimeSlipTimer, -1800000000LL, 0, 0, (__int64)&KdpTimeSlipDpc);
}
