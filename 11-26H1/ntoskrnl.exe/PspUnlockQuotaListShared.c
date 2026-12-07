/*
 * XREFs of PspUnlockQuotaListShared
 * Callers:
 *     PspAssignProcessQuotaBlock
 *     PspLookupProcessQuotaBlock
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiLeaveCriticalRegionUnsafe
 */

_QWORD *__fastcall PspUnlockQuotaListShared(__int64 a1, unsigned __int64 *a2)
{
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)a2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(a2);
  }
  KeAbPostRelease((ULONG_PTR)a2);
  return KiLeaveCriticalRegionUnsafe(a1);
}
