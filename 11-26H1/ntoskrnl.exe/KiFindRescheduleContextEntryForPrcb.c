/*
 * XREFs of ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 * Callers:
 *     KeDelayExecutionThread
 *     KiAdjustRescheduleContextForIsolationWidthChange
 *     KiAdjustRescheduleContextForParking
 *     KiDeferGroupSchedulingPreemption
 *     KiExecuteAllDpcs
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiSatisfyThreadWait
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     <none>
 */

struct _KI_RESCHEDULE_CONTEXT_ENTRY *__fastcall KiFindRescheduleContextEntryForPrcb(
        struct _KI_RESCHEDULE_CONTEXT *a1,
        struct _KPRCB *a2)
{
  __int64 i; // rax

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a1->ProcessorCount )
    {
      return 0LL;
    }
    if ( a1->ProcessorEntries[i].Prcb == a2 )
    {
      break;
    }
  }
  return &a1->ProcessorEntries[i];
}
