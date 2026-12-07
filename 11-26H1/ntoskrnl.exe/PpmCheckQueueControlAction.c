/*
 * XREFs of PpmCheckQueueControlAction
 * Callers:
 *     PpmCheckAcquireProcessorPerformance
 *     PpmPerfCommitPerformance
 *     PpmPerfReadFeedback
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmCheckBeginNewAccountingPeriod
 */

__int64 __fastcall PpmCheckQueueControlAction(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    PpmCheckBeginNewAccountingPeriod(PpmCheckCurrentActionAccountingBucket);
    _InterlockedIncrement(&PpmCheckActionCount);
    return guard_dispatch_icall_no_overrides((__int64)PpmCheckControlActionCallback);
  }
  return result;
}
