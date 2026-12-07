/*
 * XREFs of EtwTraceXSchedulerPriorityKickSend
 * Callers:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     KeDelayExecutionThread
 *     KeYieldExecution
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHvEnlightenedGuestPriorityKick
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSatisfyThreadWait
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSetPriorityThread
 *     KiSoftParkElectionUnparkProcessor
 * Callees:
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceXSchedulerPriorityKickSend(int a1, int a2)
{
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF
  int v4; // [rsp+60h] [rbp+18h] BYREF
  int v5; // [rsp+64h] [rbp+1Ch]

  v4 = a1;
  v5 = a2;
  v3[0] = &v4;
  v3[1] = 8LL;
  return EtwTraceKernelEvent((unsigned int)v3, 1, -1610612704, 3957, 5245442);
}
