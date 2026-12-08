/*
 * XREFs of KiReadyDeferredReadyList
 * Callers:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     ?KiAbpDeferredProcessingWorker@LegacyAutoBoost@@YAXPEAU_KDPC@@PEAX11@Z
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KeYieldExecution
 *     KiAbProcessPreContextSwitch
 *     KiDeferGroupSchedulingPreemption
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiProcessPendingForegroundBoosts
 *     KiQuantumEnd
 *     KiSearchForNewThread
 *     KiSetThreadSchedulingGroup
 *     PspRevertContainerImpersonation
 * Callees:
 *     HalpInterruptSendIpi
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiSendSoftwareInterruptAffinity
 *     memset_0
 */

unsigned __int64 __fastcall KiReadyDeferredReadyList(struct _KPRCB *a1, _QWORD **a2)
{
  struct _SINGLE_LIST_ENTRY *v2; // rbx
  char v5; // bp
  unsigned __int64 result; // rax
  unsigned int v7; // edx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int8 Level; // r8
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  unsigned int SingleTargetIndex; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+2Ch] [rbp-2Ch]

  v2 = (struct _SINGLE_LIST_ENTRY *)*a2;
  if ( *a2 )
  {
    v5 = 0;
    *a2 = &v2->Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1, v2 - 27, (struct _SINGLE_LIST_ENTRY *)a2, 0LL);
      v2 = (struct _SINGLE_LIST_ENTRY *)*a2;
      ++v5;
      if ( *a2 )
      {
        *a2 = &v2->Next->Next;
      }
      if ( (v5 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
      }
    }
    while ( v2 );
  }
  result = a1->DeferredDispatchInterrupts.TargetType;
  if ( (_BYTE)result )
  {
    if ( (_BYTE)result == 1 )
    {
      v7 = 31;
      CurrentPrcb = KeGetCurrentPrcb();
      Level = a1->DeferredDispatchInterrupts.Level;
      SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      v10 = 6LL;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      v12 = 0LL;
      if ( Level != 1 )
      {
        v7 = 47;
      }
      result = HalpInterruptSendIpi((__int64)&v10, v7);
    }
    else
    {
      result = KiSendSoftwareInterruptAffinity(
                 &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
                 a1->DeferredDispatchInterrupts.Level);
    }
    if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
    {
      *(_QWORD *)&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = 2097153LL;
      result = (unsigned __int64)memset_0(
                                   &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8,
                                   0,
                                   sizeof(a1->DeferredDispatchInterrupts.MultipleTargetAffinity.8));
    }
    a1->DeferredDispatchInterrupts.TargetType = 0;
    a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
  }
  return result;
}
