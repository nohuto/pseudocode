/*
 * XREFs of KiSrcuNotifyGracePeriodStartedOnCpu
 * Callers:
 *     KiSrcuNotifyWorkerDpcRoutine
 *     KiSrcuProcessorInitialize
 * Callees:
 *     KiSrcuCheckQuiescent
 *     KiSrcuQueueGracePeriodReport
 */

void __fastcall KiSrcuNotifyGracePeriodStartedOnCpu(__int64 a1, __int64 a2)
{
  if ( (unsigned int)KiSrcuQueueGracePeriodReport(
                       *(_QWORD *)(a1 + 32) + ((unsigned __int64)*(unsigned int *)(a2 + 36) << 6),
                       a2) )
  {
    KiSrcuCheckQuiescent(a2);
  }
}
