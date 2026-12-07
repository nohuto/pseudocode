/*
 * XREFs of PfLockSharedRelease
 * Callers:
 *     PfCheckDeprioritizeFile
 *     PfCheckDeprioritizeImage
 *     PfpRpCHashDeleteEntries
 *     PfQuerySuperfetchInformation
 *     PfSnBeginAppLaunch
 *     PfSnGetPrefetchInstructions
 *     PfSnIsHostingApplication
 *     PfSnQueryPrefetcherInformation
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

void __fastcall PfLockSharedRelease(volatile signed __int64 *BugCheckParameter2)
{
  if ( _InterlockedCompareExchange64(BugCheckParameter2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  KeLeaveCriticalRegion();
}
