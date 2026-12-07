/*
 * XREFs of PpmConvertTimeTo
 * Callers:
 *     PopCalculateCsSummary
 *     PopCalculateIdleInformation
 *     PopDiagTraceCsResiliencyExit
 *     PopDripsWatchdogUpdateMetrics
 *     PopGetIdleTimesCallback
 *     PopIdleWakeNotifyModernStandbyExitWorker
 *     PopIdleWakeSourceAccountingBucketsToDiagnosticBuckets
 *     PpmIdleGetPackageIdleIntervalStats
 *     PpmSnapDripsAccountingSnapshot
 *     PpmTraceExitLatency
 *     PpmTranslateIdleAccounting
 *     PpmTranslatePlatformIdleAccounting
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall PpmConvertTimeTo(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int128 v3; // rax

  if ( a1 && PopQpcFrequency && PopQpcFrequency != a2 )
  {
    v3 = a1 * (unsigned __int128)a2;
    if ( is_mul_ok(a1, a2) )
    {
      return v3 / PopQpcFrequency;
    }
    else
    {
      return a2 * (a1 / PopQpcFrequency) + a2 * (a1 % PopQpcFrequency) / PopQpcFrequency;
    }
  }
  return a1;
}
