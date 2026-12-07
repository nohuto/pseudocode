/*
 * XREFs of KiHandleDeferredPreemption
 * Callers:
 *     KiSchedulerApc
 * Callees:
 *     ?KiAdjustRescheduleContextEntryForThreadRemoval@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KTHREAD@@EE@Z
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     KiAbProcessPostContextSwitch
 *     KiAbProcessPreContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCaptureTotalCyclesCurrentThread
 *     KiCheckForMaxOverQuotaScb
 *     KiCommitRescheduleContext
 *     KiDeliverApc
 *     KiFlushSoftwareInterruptBatch
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiLowerIrqlProcessIrqlFlags
 *     KiQueueReadyThread
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdatePriorityMatrixForRunningTransition
 *     KzReleaseAdditionalPrcbLocks
 *     memset_0
 */

__int64 __fastcall KiHandleDeferredPreemption(struct _KLOCK_ENTRY *a1, struct _KTHREAD *a2)
{
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rbx
  int Flink_low; // edi
  struct _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  _RTL_BALANCED_NODE *v7; // rcx
  __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r14
  __int64 v11; // r10
  unsigned int v12; // edx
  unsigned __int8 *v13; // rax
  __int64 NextThread; // r14
  unsigned __int64 v15; // rdx
  struct _LIST_ENTRY *v16; // rax
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *p_Blink; // r8
  __int64 result; // rax
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // rax
  struct _KTHREAD *v20; // rdx
  struct _KTHREAD *v21; // rdx
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v22; // r11
  char v23; // r10
  unsigned int i; // r10d
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *v25; // rcx
  char v26; // bl
  struct _KTHREAD *v27; // rdx
  struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *v28; // r8
  char v29; // r9
  unsigned int j; // r15d
  unsigned __int64 v31; // [rsp+70h] [rbp+40h] BYREF
  struct _SINGLE_LIST_ENTRY v32; // [rsp+78h] [rbp+48h] BYREF
  unsigned __int64 v33; // [rsp+80h] [rbp+50h] BYREF

  v32.Next = 0LL;
  v31 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)a2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  _interlockedbittestandreset((volatile signed __int32 *)&a1[1].TreeNode.16, 0xAu);
  KiAbProcessPreContextSwitch(a1, a2);
  Flink_low = 1;
  KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 1, &v31);
  if ( !CurrentPrcb->NextThread )
  {
    v32.Next = 0LL;
    StaticRescheduleContext = CurrentPrcb->StaticRescheduleContext;
    memset_0(StaticRescheduleContext, 0, sizeof(struct _KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext((__int64)StaticRescheduleContext, &v31, 0LL);
    if ( KiIsThreadConstrainedBySchedulingGroup((__int64)a1) )
    {
      v7 = a1[1].TreeNode.Children[0];
      if ( v7 )
      {
        v8 = (__int64)v7 + CurrentPrcb->ScbOffset;
        if ( v8 )
        {
          if ( KiCheckForMaxOverQuotaScb(v8) )
          {
            RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, CurrentPrcb);
            KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v20, 0, 1);
            if ( (v23 & 2) != 0 )
            {
              for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
              {
                v25 = (_KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * i + 8 * i);
                if ( v25 != v22 )
                {
                  KiAdjustRescheduleContextEntryForThreadRemoval(v25, v21, 0, 1);
                }
              }
              StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
            }
          }
        }
      }
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v32);
    if ( (unsigned __int8)KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, CurrentPrcb, 0, &v32)
      || v32.Next )
    {
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v31);
      if ( v29 )
      {
        for ( j = 0; j < StaticRescheduleContext->ProcessorCount; ++j )
        {
          KiCompleteRescheduleContextEntry(
            (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries + 32 * j + 8 * j),
            CurrentPrcb,
            0LL,
            0LL);
        }
        KiFlushSoftwareInterruptBatch((char *)&CurrentPrcb->DeferredDispatchInterrupts);
      }
      if ( v32.Next )
      {
        KiReadyDeferredReadyList(CurrentPrcb, &v32);
      }
      KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v31);
    }
  }
  v9 = v31;
  v10 = v31 & 0xFFFFFFFFFFFFFFFEuLL;
  v33 = v31 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v31 & 1) != 0 )
  {
    v11 = 0LL;
    v12 = 0;
    if ( (v31 & 1) == 1 )
    {
      v13 = *(unsigned __int8 **)(v10 + 36632);
      v12 = *v13;
      v11 = (__int64)(v13 + 8);
    }
    KzReleaseAdditionalPrcbLocks(v11, v12, (__int64 *)&v33, 1);
    v9 = v10;
    v31 = v10;
  }
  NextThread = (__int64)CurrentPrcb->NextThread;
  if ( !NextThread )
  {
    v15 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
    v31 = v9 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v9 & 1) != 0 )
    {
      v16 = *(struct _LIST_ENTRY **)(v15 + 36632);
      Flink_low = LOBYTE(v16->Flink);
      p_Blink = (struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *)&v16->Blink;
      if ( !LOBYTE(v16->Flink) )
      {
LABEL_19:
        KiAbProcessPostContextSwitch((__int64)a1, (struct _KTHREAD *)v15, p_Blink);
        goto LABEL_20;
      }
    }
    else
    {
      p_Blink = (struct LegacyAutoBoost::_KI_AB_TREE_LOCK_HANDLE *)&v31;
    }
    do
    {
      v15 = (unsigned int)(Flink_low - 1);
      _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)p_Blink + v15) + 48LL), 0LL);
      --Flink_low;
    }
    while ( (_DWORD)v15 );
    goto LABEL_19;
  }
  CurrentPrcb->NextThread = 0LL;
  KiCaptureTotalCyclesCurrentThread((__int64)CurrentPrcb, (__int64)a1);
  KiUpdatePriorityMatrixForRunningTransition((__int64)CurrentPrcb, NextThread);
  if ( (_KTHREAD *)NextThread != CurrentPrcb->IdleThread && (CurrentPrcb->IdleState & 1) == 0 )
  {
    __fastfail(0x21u);
  }
  BYTE3(a1[7].TreeNode.Right) = 38;
  BYTE6(a1[4].TreeNode.ParentValue) = 0;
  KiQueueReadyThread(CurrentPrcb, (__int64 *)&v31, (__int64 *)a1, 0);
  v26 = ((__int64 (__fastcall *)(struct _KLOCK_ENTRY *, __int64, _QWORD))KiSwapContext)(a1, NextThread, 0LL);
  KiAbProcessPostContextSwitch((__int64)a1, v27, v28);
  if ( v26 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
    }
    __writecr8(1uLL);
    HIDWORD(a1[1].TreeNode.Right) &= ~0x40u;
    KiDeliverApc(0, 0LL, 0LL);
  }
LABEL_20:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
