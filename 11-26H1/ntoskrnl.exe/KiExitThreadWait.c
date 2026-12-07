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
  __int64 v18; // r14
  unsigned __int8 v19; // al
  unsigned __int8 v20; // al
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  unsigned int v24; // edx
  int v25; // edx
  bool v26; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 v28; // r15
  char v29; // bl
  struct _SINGLE_LIST_ENTRY *v30; // rdi
  unsigned __int8 TargetType; // al
  unsigned int v32; // edx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int8 Level; // r8
  unsigned __int64 v35; // rdi
  __int64 v36; // rdx
  char v37; // al
  char v38; // si
  struct _SINGLE_LIST_ENTRY *v39; // rbx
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
  __int64 v55; // [rsp+30h] [rbp-20h] BYREF
  __int64 v56; // [rsp+38h] [rbp-18h] BYREF
  unsigned int SingleTargetIndex; // [rsp+40h] [rbp-10h]
  __int64 v58; // [rsp+44h] [rbp-Ch]
  struct _SINGLE_LIST_ENTRY v60; // [rsp+A8h] [rbp+58h] BYREF

  v60.Next = 0LL;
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
          goto LABEL_109;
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
          goto LABEL_109;
        }
      }
      _BitScanReverse((unsigned int *)&v52, v52);
      if ( v48 < v52 )
      {
        v48 = v52;
      }
LABEL_109:
      if ( v48 < *(char *)(v4 + 195) )
      {
        KiSetPriorityThread(v4, &v60, (unsigned __int64 *)(unsigned int)v48);
      }
    }
  }
  Next = v60.Next;
  *(_BYTE *)(v4 + 795) = 32;
  *(_QWORD *)(v4 + 64) = 0LL;
LABEL_2:
  result = *(unsigned __int8 *)(v4 + 112);
  if ( (result & 0x38) == 0 )
  {
    v35 = *(unsigned __int8 *)(v4 + 390);
    if ( (a3 & 1) != 0 )
    {
      if ( v60.Next )
      {
        v38 = 0;
        v60.Next = v60.Next->Next;
        do
        {
          KiDeferredReadySingleThread(a1);
          v39 = v60.Next;
          ++v38;
          if ( v60.Next )
          {
            v60.Next = v60.Next->Next;
          }
          if ( (v38 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
          }
        }
        while ( v39 );
      }
      KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
      return KiCheckForThreadDispatch(a1, (unsigned __int8)v35);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v35);
      }
      __writecr8(v35);
    }
    return result;
  }
  if ( (result & 0x18) == 0 )
  {
    if ( Next )
    {
      v29 = 0;
      v60.Next = Next->Next;
      do
      {
        KiDeferredReadySingleThread(a1);
        v30 = v60.Next;
        ++v29;
        if ( v60.Next )
        {
          v60.Next = v60.Next->Next;
        }
        if ( (v29 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
        }
      }
      while ( v30 );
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
        v56 = 6LL;
        ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
        v58 = 0LL;
        if ( Level != 1 )
        {
          v32 = 47;
        }
        HalpInterruptSendIpi((__int64)&v56, v32);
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
    KiCheckForThreadDispatch(a1, 1LL);
    result = KiDeliverApc(0LL, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
    }
    __writecr8(0LL);
    return result;
  }
  v55 = 0LL;
  if ( (result & 8) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(v4 + 120), 0xCu);
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v9 = 0;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 1, &v55);
  if ( !a1->NextThread )
  {
    KiStartRescheduleContext((__int64)StaticRescheduleContext, &v55, 0LL);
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
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v60);
    v9 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 0, &v60);
  }
  KiReleasePrcbLocksForIsolationUnit(&v55);
  if ( !v9 )
  {
    return KiProcessDeferredReadyList(a1, &v60, *(unsigned __int8 *)(v4 + 390));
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
    v18 = (__int64)StaticRescheduleContext->ProcessorEntries[v15].Prcb;
    if ( (v17 & 0x10) != 0 )
    {
      v20 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v20 )
      {
LABEL_16:
        a1->DeferredDispatchInterrupts.TargetType = 1;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v18 + 36);
        goto LABEL_17;
      }
      if ( v20 == 1 )
      {
        v21 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v21 == *(_DWORD *)(v18 + 36) )
        {
          goto LABEL_17;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, v21);
      }
      v22 = *(unsigned __int8 *)(v18 + 208);
      v23 = *(_QWORD *)(v18 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v22 )
      {
LABEL_38:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v22] |= v23;
        goto LABEL_17;
      }
LABEL_32:
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)v22 )
      {
        goto LABEL_17;
      }
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v22 + 1;
      goto LABEL_38;
    }
    if ( (v17 & 8) != 0 && *(_BYTE *)(v18 + 7) )
    {
      v19 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v19 )
      {
        goto LABEL_16;
      }
      if ( v19 == 1 )
      {
        v24 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v24 == *(_DWORD *)(v18 + 36) )
        {
          goto LABEL_17;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, v24);
      }
      v22 = *(unsigned __int8 *)(v18 + 208);
      v23 = *(_QWORD *)(v18 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v22 )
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
      if ( *(_QWORD *)(v18 + 36728) )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != (struct _KPRCB *)v18 )
          {
            v25 = **(_DWORD **)(v18 + 36728);
            if ( (v25 & 0x100000) != 0
              || (v25 & 0x40000) != 0
              && (unsigned __int8)v25 < StaticRescheduleContext->ProcessorEntries[v15].KickPriority )
            {
              v26 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = a1->SchedulerAssist;
              SchedulerAssist[3] = 2;
              v28 = *(unsigned int *)(v18 + 36);
              if ( v26 )
              {
                p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                LODWORD(v28) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v28 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v28] << 6);
              }
              SchedulerAssist[2] = v28;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v18 + 36), 2);
              }
              __writemsr(0x400000C2u, (unsigned int)v28);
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
  KiFlushSoftwareInterruptBatch((char *)p_DeferredDispatchInterrupts);
  return KiProcessDeferredReadyList(a1, &v60, *(unsigned __int8 *)(v4 + 390));
}
