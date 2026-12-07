/*
 * XREFs of KiIsPrcbThread
 * Callers:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiAdjustRescheduleContextForIsolationWidthChange
 *     KiAdjustRescheduleContextForProcessorAddition
 *     KiAttemptToStealStandbyThread
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 *     KiParkCurrentProcessor
 *     KiScheduleThreadToRescheduleContext
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     <none>
 */

bool __fastcall KiIsPrcbThread(__int64 a1)
{
  return a1 && *(_UNKNOWN **)(a1 + 544) == &unk_140FCAF40;
}
