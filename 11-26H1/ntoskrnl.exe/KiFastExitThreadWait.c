/*
 * XREFs of KiFastExitThreadWait
 * Callers:
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForGate
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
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

__int64 __fastcall KiFastExitThreadWait(struct _KPRCB *a1, ULONG_PTR BugCheckParameter1, char a3)
{
  ULONG_PTR v4; // r12
  unsigned int v6; // edi
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  __int64 result; // rax
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbx
  char v10; // di
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // r8
  unsigned __int8 AllCompareThreadStateFlags; // dl
  _KPRCB *Prcb; // rax
  _KTHREAD *IdleThread; // rax
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // r15
  unsigned int v16; // esi
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r12
  char v18; // al
  _KPRCB *v19; // r14
  unsigned __int8 v20; // al
  unsigned __int8 v21; // al
  unsigned int v22; // edx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  unsigned int v25; // edx
  int v26; // edx
  bool v27; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 Number; // r15
  char v30; // bl
  unsigned __int8 TargetType; // al
  unsigned int v32; // edx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int8 Level; // r8
  unsigned __int64 v35; // rdi
  __int64 v36; // rdx
  char v37; // al
  struct _SINGLE_LIST_ENTRY *v38; // rbx
  char v39; // si
  unsigned int i; // r9d
  _KPRCB *v41; // rcx
  _KTHREAD *v42; // rax
  char v43; // al
  char v44; // cl
  unsigned int v45; // edx
  int IsEnabledNoReportingNoInline; // eax
  int v47; // ecx
  int v48; // r9d
  unsigned int v49; // r8d
  char v50; // al
  int v51; // edx
  signed int v52; // eax
  unsigned int v53; // r8d
  int v54; // edx
  signed __int32 v55[8]; // [rsp+0h] [rbp-50h] BYREF
  struct _SINGLE_LIST_ENTRY v56; // [rsp+30h] [rbp-20h] BYREF
  __int64 v57; // [rsp+38h] [rbp-18h] BYREF
  unsigned int SingleTargetIndex; // [rsp+40h] [rbp-10h]
  __int64 v59; // [rsp+44h] [rbp-Ch]
  __int64 v61; // [rsp+A8h] [rbp+58h] BYREF

  *(_BYTE *)(BugCheckParameter1 + 388) = 2;
  v4 = BugCheckParameter1;
  _InterlockedOr(v55, 0);
  if ( *(_QWORD *)(BugCheckParameter1 + 64) )
  {
    v6 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 64), 0LL) )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(v4 + 64) );
    }
    *(_QWORD *)(v4 + 64) = 0LL;
  }
  v56.Next = 0LL;
  Next = 0LL;
  if ( (a3 & 2) == 0 )
  {
    goto LABEL_6;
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
  v36 = *(char *)(v4 + 795);
  v37 = *(_BYTE *)(v36 + v4 + 824);
  if ( !v37 )
  {
    KeBugCheckEx(0x157u, v4, *(char *)(v4 + 795), 2uLL, 0LL);
  }
  v43 = v37 - 1;
  *(_BYTE *)(v36 + v4 + 824) = v43;
  if ( !v43 )
  {
    v44 = v36;
    v45 = *(_DWORD *)(v4 + 856) ^ (1 << v36);
    *(_DWORD *)(v4 + 856) = v45;
    if ( v45 < 1 << v44 && *(char *)(v4 + 195) <= 31 )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v47 = *(char *)(v4 + 563);
      v48 = v47;
      if ( IsEnabledNoReportingNoInline )
      {
        if ( (char)v47 < 16 )
        {
          v50 = 0;
          v51 = v47 + (*(_WORD *)(v4 + 518) & 0xF);
          if ( v51 <= v47 )
          {
            v51 = *(char *)(v4 + 563);
          }
          if ( *(char *)(v4 + 870) > 0 )
          {
            v50 = *(_BYTE *)(v4 + 870);
          }
          v48 = v51 + v50;
          if ( v48 >= 16 )
          {
            v48 = 15;
          }
          v49 = *(unsigned __int16 *)(v4 + 518);
          if ( (unsigned __int8)(v49 >> 4) > v48 )
          {
            v48 = (unsigned __int8)(v49 >> 4);
          }
        }
        v52 = *(_DWORD *)(v4 + 856);
        if ( !v52 )
        {
          goto LABEL_120;
        }
      }
      else
      {
        if ( (char)v47 < 16 )
        {
          v54 = v47 + (*(_WORD *)(v4 + 518) & 0xF);
          if ( __OFSUB__(v54, v47) || v54 == v47 )
          {
            v54 = *(char *)(v4 + 563);
          }
          v48 = v47 + *(char *)(v4 + 870);
          if ( v48 <= v54 )
          {
            v48 = v54;
          }
          v53 = *(unsigned __int16 *)(v4 + 518);
          if ( (unsigned __int8)(v53 >> 4) > v48 )
          {
            v48 = (unsigned __int8)(v53 >> 4);
          }
          if ( v48 >= 16 && (*(_DWORD *)(v4 + 120) & 0x400000) == 0 )
          {
            v48 = 15;
          }
        }
        v52 = *(_DWORD *)(v4 + 856);
        if ( !v52 )
        {
          goto LABEL_120;
        }
      }
      _BitScanReverse((unsigned int *)&v52, v52);
      LODWORD(v61) = 0;
      if ( v48 < v52 )
      {
        v48 = v52;
      }
LABEL_120:
      if ( v48 < *(char *)(v4 + 195) )
      {
        KiSetPriorityThread((struct _KTHREAD *)v4, &v56, v48);
      }
    }
  }
  Next = v56.Next;
  *(_BYTE *)(v4 + 795) = 32;
  *(_QWORD *)(v4 + 64) = 0LL;
LABEL_6:
  result = *(unsigned __int8 *)(v4 + 112);
  if ( (result & 0x38) == 0 )
  {
    v35 = *(unsigned __int8 *)(v4 + 390);
    if ( (a3 & 1) != 0 )
    {
      v38 = v56.Next;
      if ( v56.Next )
      {
        v39 = 0;
        v56.Next = v56.Next->Next;
        do
        {
          KiDeferredReadySingleThread(a1, v38 - 27, &v56, 0LL);
          v38 = v56.Next;
          ++v39;
          if ( v56.Next )
          {
            v56.Next = v56.Next->Next;
          }
          if ( (v39 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
          }
        }
        while ( v38 );
      }
      KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
      KiCheckForThreadDispatch((__int64)a1, (struct _KTHREAD *)(unsigned __int8)v35);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v35);
      }
      __writecr8(v35);
    }
    return result;
  }
  if ( (result & 0x18) == 0 )
  {
    if ( Next )
    {
      v30 = 0;
      v56.Next = Next->Next;
      do
      {
        KiDeferredReadySingleThread(a1, Next - 27, &v56, 0LL);
        Next = v56.Next;
        ++v30;
        if ( v56.Next )
        {
          v56.Next = v56.Next->Next;
        }
        if ( (v30 & 0xF) == 0 )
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
        v32 = 31;
        CurrentPrcb = KeGetCurrentPrcb();
        Level = a1->DeferredDispatchInterrupts.Level;
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        v57 = 6LL;
        ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
        v59 = 0LL;
        if ( Level != 1 )
        {
          v32 = 47;
        }
        HalpInterruptSendIpi((__int64)&v57, v32);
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
  v61 = 0LL;
  if ( (result & 8) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(v4 + 120), 0xCu);
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v10 = 0;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiAcquirePrcbLocksForIsolationUnit(a1, 1, &v61);
  if ( !a1->NextThread )
  {
    KiStartRescheduleContext(StaticRescheduleContext, &v61, 0LL);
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
          v41 = StaticRescheduleContext->ProcessorEntries[i].Prcb;
          StaticRescheduleContext->ProcessorEntries[i].CompareThread = v41->IdleThread;
          StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags & 0xC0 | 5;
          v42 = v41->IdleThread;
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[i].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[i].NewThread = v42;
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v56);
    v10 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 0, &v56);
  }
  KiReleasePrcbLocksForIsolationUnit(&v61);
  if ( !v10 )
  {
    goto LABEL_30;
  }
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_29;
  }
  v16 = 0;
  p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
  do
  {
    v18 = StaticRescheduleContext->ProcessorEntries[v16].___u6[0];
    v19 = StaticRescheduleContext->ProcessorEntries[v16].Prcb;
    if ( (v18 & 0x10) != 0 )
    {
      v21 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v21 )
      {
LABEL_20:
        a1->DeferredDispatchInterrupts.TargetType = 1;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = v19->Number;
        goto LABEL_21;
      }
      if ( v21 == 1 )
      {
        v22 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v22 == v19->Number )
        {
          goto LABEL_21;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, v22);
      }
      Group = v19->Group;
      GroupSetMember = v19->GroupSetMember;
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
      {
LABEL_46:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
        goto LABEL_21;
      }
LABEL_40:
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)Group )
      {
        goto LABEL_21;
      }
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
      goto LABEL_46;
    }
    if ( (v18 & 8) != 0 && v19->IdleHalt )
    {
      v20 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v20 )
      {
        goto LABEL_20;
      }
      if ( v20 == 1 )
      {
        v25 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v25 == v19->Number )
        {
          goto LABEL_21;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, v25);
      }
      Group = v19->Group;
      GroupSetMember = v19->GroupSetMember;
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
      {
        goto LABEL_46;
      }
      goto LABEL_40;
    }
LABEL_21:
    if ( (StaticRescheduleContext->ProcessorEntries[v16].___u6[0] & 2) != 0 )
    {
      EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v16].NewThread, v19, 0LL);
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v16].___u6[0] & 4) != 0 )
    {
      if ( v19->SchedulerAssist )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != v19 )
          {
            v26 = *(_DWORD *)v19->SchedulerAssist;
            if ( (v26 & 0x100000) != 0
              || (v26 & 0x40000) != 0
              && (unsigned __int8)v26 < StaticRescheduleContext->ProcessorEntries[v16].KickPriority )
            {
              v27 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = a1->SchedulerAssist;
              SchedulerAssist[3] = 2;
              Number = v19->Number;
              if ( v27 )
              {
                p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
              }
              SchedulerAssist[2] = Number;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(v19->Number, 2);
              }
              __writemsr(0x400000C2u, (unsigned int)Number);
            }
          }
        }
      }
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v16].___u6[0] & 1) != 0 )
    {
      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v16].NewThread->KeReferenceCount);
    }
    ++v16;
  }
  while ( v16 < StaticRescheduleContext->ProcessorCount );
  v4 = BugCheckParameter1;
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
LABEL_29:
  KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
LABEL_30:
  KiProcessDeferredReadyList(a1, &v56, *(_BYTE *)(v4 + 390));
  return result;
}
