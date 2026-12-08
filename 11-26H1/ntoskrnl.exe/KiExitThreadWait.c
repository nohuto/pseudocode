/*
 * XREFs of KiExitThreadWait
 * Callers:
 *     KiCommitThreadWait
 * Callees:
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HalpInterruptSendIpi
 *     HvlNotifyLongSpinWait
 *     KeAddProcessorAffinityEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitRescheduleContext
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiFlushSoftwareInterruptBatch
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSendSoftwareInterruptAffinity
 *     KiSetPriorityThread
 *     KiStartRescheduleContext
 *     memset_0
 */

__int64 __fastcall KiExitThreadWait(struct _KPRCB *a1, ULONG_PTR BugCheckParameter1, char a3)
{
  ULONG_PTR v4; // rsi
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  __int64 result; // rax
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbx
  char v9; // di
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // r8
  unsigned __int8 AllCompareThreadStateFlags; // dl
  _KPRCB *Prcb; // rax
  _KTHREAD *IdleThread; // rax
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // r15
  unsigned int v15; // esi
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r12
  char v17; // al
  _KPRCB *v18; // r14
  unsigned __int8 v19; // al
  unsigned __int8 v20; // al
  unsigned int v21; // edx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  unsigned int v24; // edx
  int v25; // edx
  bool v26; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 Number; // r15
  char v29; // bl
  unsigned __int8 TargetType; // al
  unsigned int v31; // edx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int8 Level; // r8
  unsigned __int64 v34; // rdi
  __int64 v35; // rdx
  char v36; // al
  struct _SINGLE_LIST_ENTRY *v37; // rbx
  char v38; // si
  unsigned int i; // r9d
  _KPRCB *v40; // rcx
  _KTHREAD *v41; // rax
  char v42; // al
  char v43; // cl
  unsigned int v44; // edx
  int IsEnabledNoReportingNoInline; // eax
  int v46; // ecx
  int v47; // r9d
  unsigned int v48; // r8d
  char v49; // al
  int v50; // edx
  signed int v51; // eax
  unsigned int v52; // r8d
  int v53; // edx
  __int64 v54; // [rsp+30h] [rbp-20h] BYREF
  __int64 v55; // [rsp+38h] [rbp-18h] BYREF
  unsigned int SingleTargetIndex; // [rsp+40h] [rbp-10h]
  __int64 v57; // [rsp+44h] [rbp-Ch]
  struct _SINGLE_LIST_ENTRY v59; // [rsp+A8h] [rbp+58h] BYREF

  v59.Next = 0LL;
  v4 = BugCheckParameter1;
  Next = 0LL;
  if ( (a3 & 2) == 0 )
  {
    goto LABEL_2;
  }
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 64), 0LL) )
  {
    do
    {
      LODWORD(Next) = (_DWORD)Next + 1;
      if ( ((unsigned int)Next & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait((unsigned int)Next);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v4 + 64) );
  }
  v35 = *(char *)(v4 + 795);
  v36 = *(_BYTE *)(v35 + v4 + 824);
  if ( !v36 )
  {
    KeBugCheckEx(0x157u, v4, *(char *)(v4 + 795), 2uLL, 0LL);
  }
  v42 = v36 - 1;
  *(_BYTE *)(v35 + v4 + 824) = v42;
  if ( !v42 )
  {
    v43 = v35;
    v44 = *(_DWORD *)(v4 + 856) ^ (1 << v35);
    *(_DWORD *)(v4 + 856) = v44;
    if ( v44 < 1 << v43 && *(char *)(v4 + 195) <= 31 )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v46 = *(char *)(v4 + 563);
      v47 = v46;
      if ( IsEnabledNoReportingNoInline )
      {
        if ( (char)v46 < 16 )
        {
          v49 = 0;
          v50 = v46 + (*(_WORD *)(v4 + 518) & 0xF);
          if ( v50 <= v46 )
          {
            v50 = *(char *)(v4 + 563);
          }
          if ( *(char *)(v4 + 870) > 0 )
          {
            v49 = *(_BYTE *)(v4 + 870);
          }
          v47 = v50 + v49;
          if ( v47 >= 16 )
          {
            v47 = 15;
          }
          v48 = *(unsigned __int16 *)(v4 + 518);
          if ( (unsigned __int8)(v48 >> 4) > v47 )
          {
            v47 = (unsigned __int8)(v48 >> 4);
          }
        }
        v51 = *(_DWORD *)(v4 + 856);
        if ( !v51 )
        {
          goto LABEL_109;
        }
      }
      else
      {
        if ( (char)v46 < 16 )
        {
          v53 = v46 + (*(_WORD *)(v4 + 518) & 0xF);
          if ( __OFSUB__(v53, v46) || v53 == v46 )
          {
            v53 = *(char *)(v4 + 563);
          }
          v47 = v46 + *(char *)(v4 + 870);
          if ( v47 <= v53 )
          {
            v47 = v53;
          }
          v52 = *(unsigned __int16 *)(v4 + 518);
          if ( (unsigned __int8)(v52 >> 4) > v47 )
          {
            v47 = (unsigned __int8)(v52 >> 4);
          }
          if ( v47 >= 16 && (*(_DWORD *)(v4 + 120) & 0x400000) == 0 )
          {
            v47 = 15;
          }
        }
        v51 = *(_DWORD *)(v4 + 856);
        if ( !v51 )
        {
          goto LABEL_109;
        }
      }
      _BitScanReverse((unsigned int *)&v51, v51);
      if ( v47 < v51 )
      {
        v47 = v51;
      }
LABEL_109:
      if ( v47 < *(char *)(v4 + 195) )
      {
        KiSetPriorityThread((struct _KTHREAD *)v4, &v59, v47);
      }
    }
  }
  Next = v59.Next;
  *(_BYTE *)(v4 + 795) = 32;
  *(_QWORD *)(v4 + 64) = 0LL;
LABEL_2:
  result = *(unsigned __int8 *)(v4 + 112);
  if ( (result & 0x38) == 0 )
  {
    v34 = *(unsigned __int8 *)(v4 + 390);
    if ( (a3 & 1) != 0 )
    {
      v37 = v59.Next;
      if ( v59.Next )
      {
        v38 = 0;
        v59.Next = v59.Next->Next;
        do
        {
          KiDeferredReadySingleThread(a1, v37 - 27, &v59, 0LL);
          v37 = v59.Next;
          ++v38;
          if ( v59.Next )
          {
            v59.Next = v59.Next->Next;
          }
          if ( (v38 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
          }
        }
        while ( v37 );
      }
      KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
      KiCheckForThreadDispatch((__int64)a1, (struct _KTHREAD *)(unsigned __int8)v34);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v34);
      }
      __writecr8(v34);
    }
    return result;
  }
  if ( (result & 0x18) == 0 )
  {
    if ( Next )
    {
      v29 = 0;
      v59.Next = Next->Next;
      do
      {
        KiDeferredReadySingleThread(a1, Next - 27, &v59, 0LL);
        Next = v59.Next;
        ++v29;
        if ( v59.Next )
        {
          v59.Next = v59.Next->Next;
        }
        if ( (v29 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
        }
      }
      while ( Next );
    }
    TargetType = a1->DeferredDispatchInterrupts.TargetType;
    if ( TargetType )
    {
      if ( TargetType == 1 )
      {
        v31 = 31;
        CurrentPrcb = KeGetCurrentPrcb();
        Level = a1->DeferredDispatchInterrupts.Level;
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        v55 = 6LL;
        ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
        v57 = 0LL;
        if ( Level != 1 )
        {
          v31 = 47;
        }
        HalpInterruptSendIpi((__int64)&v55, v31);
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
    KiCheckForThreadDispatch((__int64)a1, (struct _KTHREAD *)1);
    KiDeliverApc(0, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
    }
    __writecr8(0LL);
    return result;
  }
  v54 = 0LL;
  if ( (result & 8) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(v4 + 120), 0xCu);
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v9 = 0;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiAcquirePrcbLocksForIsolationUnit(a1, 1, &v54);
  if ( !a1->NextThread )
  {
    KiStartRescheduleContext(StaticRescheduleContext, &v54, 0LL);
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(StaticRescheduleContext, a1);
    AllCompareThreadStateFlags = RescheduleContextEntryForPrcb->AllCompareThreadStateFlags;
    RescheduleContextEntryForPrcb->___u5[0] |= 2u;
    Prcb = RescheduleContextEntryForPrcb->Prcb;
    RescheduleContextEntryForPrcb->CompareThread = RescheduleContextEntryForPrcb->Prcb->IdleThread;
    RescheduleContextEntryForPrcb->AllCompareThreadStateFlags = AllCompareThreadStateFlags & 0xC0 | 5;
    IdleThread = Prcb->IdleThread;
    *((_BYTE *)&RescheduleContextEntryForPrcb->0 + 1) &= ~1u;
    RescheduleContextEntryForPrcb->NewThread = IdleThread;
    if ( (AllCompareThreadStateFlags & 2) != 0 )
    {
      for ( i = 0; i < StaticRescheduleContext->ProcessorCount; ++i )
      {
        if ( &StaticRescheduleContext->ProcessorEntries[i] != RescheduleContextEntryForPrcb )
        {
          StaticRescheduleContext->ProcessorEntries[i].___u5[0] |= 2u;
          v40 = StaticRescheduleContext->ProcessorEntries[i].Prcb;
          StaticRescheduleContext->ProcessorEntries[i].CompareThread = v40->IdleThread;
          StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags & 0xC0 | 5;
          v41 = v40->IdleThread;
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[i].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[i].NewThread = v41;
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v59);
    v9 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 0, &v59);
  }
  KiReleasePrcbLocksForIsolationUnit(&v54);
  if ( !v9 )
  {
    goto LABEL_26;
  }
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_25;
  }
  v15 = 0;
  p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
  do
  {
    v17 = StaticRescheduleContext->ProcessorEntries[v15].___u6[0];
    v18 = StaticRescheduleContext->ProcessorEntries[v15].Prcb;
    if ( (v17 & 0x10) != 0 )
    {
      v20 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v20 )
      {
LABEL_16:
        a1->DeferredDispatchInterrupts.TargetType = 1;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = v18->Number;
        goto LABEL_17;
      }
      if ( v20 == 1 )
      {
        v21 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v21 == v18->Number )
        {
          goto LABEL_17;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, v21);
      }
      Group = v18->Group;
      GroupSetMember = v18->GroupSetMember;
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
      {
LABEL_38:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
        goto LABEL_17;
      }
LABEL_32:
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)Group )
      {
        goto LABEL_17;
      }
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
      goto LABEL_38;
    }
    if ( (v17 & 8) != 0 && v18->IdleHalt )
    {
      v19 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v19 )
      {
        goto LABEL_16;
      }
      if ( v19 == 1 )
      {
        v24 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v24 == v18->Number )
        {
          goto LABEL_17;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, v24);
      }
      Group = v18->Group;
      GroupSetMember = v18->GroupSetMember;
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
      {
        goto LABEL_38;
      }
      goto LABEL_32;
    }
LABEL_17:
    if ( (StaticRescheduleContext->ProcessorEntries[v15].___u6[0] & 2) != 0 )
    {
      EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v15].NewThread, v18, 0LL);
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v15].___u6[0] & 4) != 0 )
    {
      if ( v18->SchedulerAssist )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != v18 )
          {
            v25 = *(_DWORD *)v18->SchedulerAssist;
            if ( (v25 & 0x100000) != 0
              || (v25 & 0x40000) != 0
              && (unsigned __int8)v25 < StaticRescheduleContext->ProcessorEntries[v15].KickPriority )
            {
              v26 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = a1->SchedulerAssist;
              SchedulerAssist[3] = 2;
              Number = v18->Number;
              if ( v26 )
              {
                p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
              }
              SchedulerAssist[2] = Number;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(v18->Number, 2);
              }
              __writemsr(0x400000C2u, (unsigned int)Number);
            }
          }
        }
      }
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v15].___u6[0] & 1) != 0 )
    {
      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v15].NewThread->KeReferenceCount);
    }
    ++v15;
  }
  while ( v15 < StaticRescheduleContext->ProcessorCount );
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  v4 = BugCheckParameter1;
LABEL_25:
  KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
LABEL_26:
  KiProcessDeferredReadyList(a1, &v59, *(_BYTE *)(v4 + 390));
  return result;
}
