/*
 * XREFs of PpmCheckRun
 * Callers:
 *     PpmCheckStart
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmCheckBeginNewAccountingPeriod
 *     PpmEventTracePerfCheckStop
 *     PpmReleaseLock
 */

LONG PpmCheckRun()
{
  __int64 v0; // rcx
  signed __int32 v1; // eax
  bool v2; // cc
  LONG result; // eax

  while ( 1 )
  {
    PpmCheckCurrentActionAccountingBucket = (__int64)&PpmCheckPhaseStatistics
                                          + 8 * (unsigned int)PpmCheckPipelineIndex
                                          + 4;
    PpmCheckBeginNewAccountingPeriod((__int64)&PpmCheckPhaseStatistics + 8 * (unsigned int)PpmCheckPipelineIndex);
    if ( !*(_QWORD *)(PpmCheckPipeline + 8LL * (unsigned int)PpmCheckPipelineIndex) )
    {
      break;
    }
    ++PpmCheckPipelineIndex;
    PpmCheckActionCount = 1;
    guard_dispatch_icall_no_overrides(v0);
    v1 = _InterlockedExchangeAdd(&PpmCheckActionCount, 0xFFFFFFFF);
    v2 = v1 <= 1;
    result = v1 - 1;
    if ( !v2 )
    {
      return result;
    }
  }
  PpmEventTracePerfCheckStop();
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
