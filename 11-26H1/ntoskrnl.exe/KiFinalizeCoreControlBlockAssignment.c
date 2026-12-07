/*
 * XREFs of KiFinalizeCoreControlBlockAssignment
 * Callers:
 *     KiConfigureAllSchedulingInformation
 *     KiInitializeDynamicProcessorDpc
 * Callees:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddProcessorToCoreControlBlock
 *     KiAdjustRescheduleContextForProcessorAddition
 *     KiCommitRescheduleContext
 *     KiFlushSoftwareInterruptBatch
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveProcessorFromCoreControlBlock
 *     KiStartRescheduleContext
 *     memset_0
 */

void __fastcall KiFinalizeCoreControlBlockAssignment(ULONG_PTR a1, char a2)
{
  __int64 i; // rcx
  __int64 v4; // rbx
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbp
  unsigned __int8 *v8; // rbx
  union _KISOLATION_UNIT_LOCK_HANDLE *v9; // r8
  char v10; // r9
  __int64 j; // rbx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+10h] BYREF
  struct _SINGLE_LIST_ENTRY v14; // [rsp+60h] [rbp+18h] BYREF

  LOBYTE(v13) = a2;
  v14.Next = 0LL;
  v12 = 0LL;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 36); i = (unsigned int)(i + 1) )
  {
    v4 = KiProcessorBlock[i];
    if ( *(_DWORD *)(v4 + 36572) == *(_DWORD *)(a1 + 36572) )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
      memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      KiAcquirePrcbLocksForIsolationUnit(v4, 1, &v12);
      v13 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v13);
        }
        while ( *(_QWORD *)(a1 + 48) );
      }
      KiStartRescheduleContext((__int64)StaticRescheduleContext, &v12, 0LL);
      v8 = *(unsigned __int8 **)(v4 + 36632);
      KiRemoveProcessorFromCoreControlBlock(a1);
      KiAddProcessorToCoreControlBlock(v8, a1);
      KiAdjustRescheduleContextForProcessorAddition(&StaticRescheduleContext->ProcessorCount, (struct _KPRCB *)a1, v9);
      v14.Next = 0LL;
      KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, CurrentPrcb, 0, &v14);
      KiReleasePrcbLocksForIsolationUnit(&v12);
      if ( v10 )
      {
        for ( j = 0LL; (unsigned int)j < StaticRescheduleContext->ProcessorCount; j = (unsigned int)(j + 1) )
        {
          KiCompleteRescheduleContextEntry(
            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                  + 32 * j
                                                  + 8 * (unsigned int)j),
            CurrentPrcb,
            0LL,
            0LL);
        }
        KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      }
      KiProcessDeferredReadyList(CurrentPrcb, &v14, CurrentIrql);
      return;
    }
  }
}
