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

bool __fastcall KiIsPrcbThread(_KTHREAD *a1)
{
  return a1 && a1->Process == (_KPROCESS *)&unk_140FCAF40;
}
