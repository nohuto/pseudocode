/*
 * XREFs of KiSrcuNotifyGracePeriodStartedOnCpu
 * Callers:
 *     KiSrcuNotifyWorkerDpcRoutine
 *     KiSrcuProcessorInitialize
 * Callees:
 *     KiSrcuCheckQuiescent
 *     KiSrcuQueueGracePeriodReport
 */

void __fastcall KiSrcuNotifyGracePeriodStartedOnCpu(__int64 a1, struct _KPRCB *a2)
{
  if ( (unsigned int)KiSrcuQueueGracePeriodReport(
                       *(_QWORD *)(a1 + 32) + ((unsigned __int64)a2->Number << 6),
                       (__int64)a2) )
  {
    KiSrcuCheckQuiescent((__int64)a2);
  }
}
