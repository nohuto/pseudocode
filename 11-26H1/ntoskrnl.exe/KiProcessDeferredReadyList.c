/*
 * XREFs of KiProcessDeferredReadyList
 * Callers:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbForceProcessLockEntry@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     ?KiAbpMarkCrossThreadReleasable@AutoBoost@@YAXPEAX0@Z
 *     ?KiAbThreadUnboostCpuPriority@LegacyAutoBoost@@YAXPEAU_KTHREAD@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     HalpTimerStallExecutionProcessor
 *     KeAdjustPriorityFloor
 *     KeBoostPriorityThread
 *     KeCpuSetReportParkedProcessors
 *     KeDelayExecutionThread
 *     KeEnableCoreIsolationMitigationPolicyThread
 *     KeRecomputeCpuSetAffinityProcess
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeRevertToUserGroupAffinityThread
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetAffinityProcess
 *     KeSetBasePriorityThread
 *     KeSetCpuSetsProcess
 *     KeSetCpuSetWorkloadClassThread
 *     KeSetDisableBoostProcess
 *     KeSetDisableBoostThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KeSetSchedulingGroupRankBias
 *     KeSetSelectedCpuSetsThread
 *     KeSetSystemGroupAffinityThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeSetThreadSchedulerAssist
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeStallExecutionProcessor
 *     KeWaitForAlertByThreadId
 *     KeWaitForSingleObject
 *     KiBeginThreadWait
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiFinalizeCoreControlBlockAssignment
 *     KiForceParkDutyCycleDpcCallback
 *     KiParkCurrentProcessor
 *     KiSatisfyThreadWait
 *     KiSetLegacyAffinityThread
 *     KiSoftParkElectionDpcRoutine
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 *     KiVpBackingThreadYieldExecution
 *     PspUpdateContainerImpersonation
 * Callees:
 *     HalpInterruptSendIpi
 *     KiCheckForThreadDispatch
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiSendSoftwareInterruptAffinity
 *     memset_0
 */

void __fastcall KiProcessDeferredReadyList(struct _KPRCB *a1, _QWORD **a2, unsigned __int8 a3)
{
  struct _SINGLE_LIST_ENTRY *v3; // rbx
  char v7; // bp
  unsigned __int8 TargetType; // al
  unsigned int v9; // edx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int8 Level; // r8
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  unsigned int SingleTargetIndex; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+2Ch] [rbp-2Ch]

  v3 = (struct _SINGLE_LIST_ENTRY *)*a2;
  if ( *a2 )
  {
    v7 = 0;
    *a2 = &v3->Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1, v3 - 27, (struct _SINGLE_LIST_ENTRY *)a2, 0LL);
      v3 = (struct _SINGLE_LIST_ENTRY *)*a2;
      ++v7;
      if ( *a2 )
      {
        *a2 = &v3->Next->Next;
      }
      if ( (v7 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
      }
    }
    while ( v3 );
  }
  TargetType = a1->DeferredDispatchInterrupts.TargetType;
  if ( TargetType )
  {
    if ( TargetType == 1 )
    {
      v9 = 31;
      CurrentPrcb = KeGetCurrentPrcb();
      Level = a1->DeferredDispatchInterrupts.Level;
      SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      v12 = 6LL;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      v14 = 0LL;
      if ( Level != 1 )
      {
        v9 = 47;
      }
      HalpInterruptSendIpi((__int64)&v12, v9);
    }
    else
    {
      KiSendSoftwareInterruptAffinity(
        &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
        a1->DeferredDispatchInterrupts.Level);
    }
    if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
    {
      *(_QWORD *)&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
      memset_0(
        &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
        0,
        sizeof(a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
    }
    a1->DeferredDispatchInterrupts.TargetType = 0;
    a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
  }
  KiCheckForThreadDispatch((__int64)a1, (struct _KTHREAD *)a3);
}
