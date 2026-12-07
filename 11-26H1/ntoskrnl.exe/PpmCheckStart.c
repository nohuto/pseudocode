/*
 * XREFs of PpmCheckStart
 * Callers:
 *     PpmCheckCustomRun
 *     PpmCheckPeriodicStart
 * Callees:
 *     memset_0
 *     PpmCheckRun
 *     PpmEventTracePerfCheckStart
 *     PpmHeteroHgsCheckContainmentDecision
 *     PpmPerfSetAllDomainsToUpdate
 *     RtlGetInterruptTimePrecise
 */

LONG __fastcall PpmCheckStart(int a1)
{
  __int64 v1; // rbx
  int v3; // r8d
  int v4; // edx
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  PpmCheckCurrentPipelineId = a1;
  PpmCheckStartupTime = 0;
  PpmCheckIterations = 1;
  memset_0(&PpmCheckPhaseStatistics, 0, 0xC0uLL);
  PpmCheckCurrentAccountingBucket = (__int64)&PpmCheckStartupTime;
  PpmCheckTime = RtlGetInterruptTimePrecise(&PerformanceCounter);
  PpmCheckPhaseTimestamp = PpmCheckTime;
  PpmEventTracePerfCheckStart(PpmCheckLastEffectiveExecutionTime, v1);
  PpmCheckPipelineIndex = 0;
  PpmCheckPipeline = *(_QWORD *)(PpmCheckPipelines + 8 * v1);
  if ( __PAIR64__(PpmCheckLatencyBoostActive, PpmCheckDeadlineBoostActive) != __PAIR64__(
                                                                                (unsigned __int64)PpmPerfLatencyBoostExpiration >= *(_QWORD *)&SharedUserData.InterruptTime.LowPart,
                                                                                (unsigned __int64)PpmPerfDeadlineBoostExpiration >= *(_QWORD *)&SharedUserData.InterruptTime.LowPart) )
  {
    PpmPerfSetAllDomainsToUpdate();
    PpmCheckLatencyBoostActive = v3;
    PpmCheckDeadlineBoostActive = v4;
    PpmHeteroHgsCheckContainmentDecision();
  }
  return PpmCheckRun(0LL, 0LL, 0LL, 0LL);
}
