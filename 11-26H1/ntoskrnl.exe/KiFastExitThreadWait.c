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
  __int64 v19; // r14
  unsigned __int8 v20; // al
  unsigned __int8 v21; // al
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned int v25; // edx
  int v26; // edx
  bool v27; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 v29; // r15
  char v30; // bl
  struct _SINGLE_LIST_ENTRY *v31; // rdi
  unsigned __int8 TargetType; // al
  unsigned int v33; // edx
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int8 Level; // r8
  unsigned __int64 v36; // rdi
  __int64 v37; // rdx
  char v38; // al
  char v39; // si
  struct _SINGLE_LIST_ENTRY *v40; // rbx
  unsigned int i; // r9d
  _KPRCB *v42; // rcx
  _KTHREAD *v43; // rax
  char v44; // al
  char v45; // cl
  unsigned int v46; // edx
  int IsEnabledNoReportingNoInline; // eax
  int v48; // ecx
  int v49; // r9d
  unsigned int v50; // r8d
  char v51; // al
  int v52; // edx
  signed int v53; // eax
  unsigned int v54; // r8d
  int v55; // edx
  signed __int32 v56[8]; // [rsp+0h] [rbp-50h] BYREF
  struct _SINGLE_LIST_ENTRY v57; // [rsp+30h] [rbp-20h] BYREF
  __int64 v58; // [rsp+38h] [rbp-18h] BYREF
  unsigned int SingleTargetIndex; // [rsp+40h] [rbp-10h]
  __int64 v60; // [rsp+44h] [rbp-Ch]
  __int64 v62; // [rsp+A8h] [rbp+58h] BYREF

  *(_BYTE *)(BugCheckParameter1 + 388) = 2;
  v4 = BugCheckParameter1;
  _InterlockedOr(v56, 0);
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
  v57.Next = 0LL;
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
  v37 = *(char *)(v4 + 795);
  v38 = *(_BYTE *)(v37 + v4 + 824);
  if ( !v38 )
  {
    KeBugCheckEx(0x157u, v4, *(char *)(v4 + 795), 2uLL, 0LL);
  }
  v44 = v38 - 1;
  *(_BYTE *)(v37 + v4 + 824) = v44;
  if ( !v44 )
  {
    v45 = v37;
    v46 = *(_DWORD *)(v4 + 856) ^ (1 << v37);
    *(_DWORD *)(v4 + 856) = v46;
    if ( v46 < 1 << v45 && *(char *)(v4 + 195) <= 31 )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v48 = *(char *)(v4 + 563);
      v49 = v48;
      if ( IsEnabledNoReportingNoInline )
      {
        if ( (char)v48 < 16 )
        {
          v51 = 0;
          v52 = v48 + (*(_WORD *)(v4 + 518) & 0xF);
          if ( v52 <= v48 )
          {
            v52 = *(char *)(v4 + 563);
          }
          if ( *(char *)(v4 + 870) > 0 )
          {
            v51 = *(_BYTE *)(v4 + 870);
          }
          v49 = v52 + v51;
          if ( v49 >= 16 )
          {
            v49 = 15;
          }
          v50 = *(unsigned __int16 *)(v4 + 518);
          if ( (unsigned __int8)(v50 >> 4) > v49 )
          {
            v49 = (unsigned __int8)(v50 >> 4);
          }
        }
        v53 = *(_DWORD *)(v4 + 856);
        if ( !v53 )
        {
          goto LABEL_120;
        }
      }
      else
      {
        if ( (char)v48 < 16 )
        {
          v55 = v48 + (*(_WORD *)(v4 + 518) & 0xF);
          if ( __OFSUB__(v55, v48) || v55 == v48 )
          {
            v55 = *(char *)(v4 + 563);
          }
          v49 = v48 + *(char *)(v4 + 870);
          if ( v49 <= v55 )
          {
            v49 = v55;
          }
          v54 = *(unsigned __int16 *)(v4 + 518);
          if ( (unsigned __int8)(v54 >> 4) > v49 )
          {
            v49 = (unsigned __int8)(v54 >> 4);
          }
          if ( v49 >= 16 && (*(_DWORD *)(v4 + 120) & 0x400000) == 0 )
          {
            v49 = 15;
          }
        }
        v53 = *(_DWORD *)(v4 + 856);
        if ( !v53 )
        {
          goto LABEL_120;
        }
      }
      _BitScanReverse((unsigned int *)&v53, v53);
      LODWORD(v62) = 0;
      if ( v49 < v53 )
      {
        v49 = v53;
      }
LABEL_120:
      if ( v49 < *(char *)(v4 + 195) )
      {
        KiSetPriorityThread(v4, &v57, (unsigned __int64 *)(unsigned int)v49);
      }
    }
  }
  Next = v57.Next;
  *(_BYTE *)(v4 + 795) = 32;
  *(_QWORD *)(v4 + 64) = 0LL;
LABEL_6:
  result = *(unsigned __int8 *)(v4 + 112);
  if ( (result & 0x38) == 0 )
  {
    v36 = *(unsigned __int8 *)(v4 + 390);
    if ( (a3 & 1) != 0 )
    {
      if ( v57.Next )
      {
        v39 = 0;
        v57.Next = v57.Next->Next;
        do
        {
          KiDeferredReadySingleThread(a1);
          v40 = v57.Next;
          ++v39;
          if ( v57.Next )
          {
            v57.Next = v57.Next->Next;
          }
          if ( (v39 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
          }
        }
        while ( v40 );
      }
      KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
      return KiCheckForThreadDispatch(a1, (unsigned __int8)v36);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v36);
      }
      __writecr8(v36);
    }
    return result;
  }
  if ( (result & 0x18) == 0 )
  {
    if ( Next )
    {
      v30 = 0;
      v57.Next = Next->Next;
      do
      {
        KiDeferredReadySingleThread(a1);
        v31 = v57.Next;
        ++v30;
        if ( v57.Next )
        {
          v57.Next = v57.Next->Next;
        }
        if ( (v30 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
        }
      }
      while ( v31 );
    }
    TargetType = a1->DeferredDispatchInterrupts.TargetType;
    if ( TargetType )
    {
      if ( TargetType == 1 )
      {
        v33 = 31;
        CurrentPrcb = KeGetCurrentPrcb();
        Level = a1->DeferredDispatchInterrupts.Level;
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        v58 = 6LL;
        ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
        v60 = 0LL;
        if ( Level != 1 )
        {
          v33 = 47;
        }
        HalpInterruptSendIpi((__int64)&v58, v33);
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
  v62 = 0LL;
  if ( (result & 8) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(v4 + 120), 0xCu);
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v10 = 0;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  KiAcquirePrcbLocksForIsolationUnit((__int64)a1, 1, &v62);
  if ( !a1->NextThread )
  {
    KiStartRescheduleContext((__int64)StaticRescheduleContext, &v62, 0LL);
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
          v42 = StaticRescheduleContext->ProcessorEntries[i].Prcb;
          StaticRescheduleContext->ProcessorEntries[i].CompareThread = v42->IdleThread;
          StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags & 0xC0 | 5;
          v43 = v42->IdleThread;
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[i].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[i].NewThread = v43;
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v57);
    v10 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 0, &v57);
  }
  KiReleasePrcbLocksForIsolationUnit(&v62);
  if ( !v10 )
  {
    return KiProcessDeferredReadyList(a1, &v57, *(unsigned __int8 *)(v4 + 390));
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
    v19 = (__int64)StaticRescheduleContext->ProcessorEntries[v16].Prcb;
    if ( (v18 & 0x10) != 0 )
    {
      v21 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v21 )
      {
LABEL_20:
        a1->DeferredDispatchInterrupts.TargetType = 1;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v19 + 36);
        goto LABEL_21;
      }
      if ( v21 == 1 )
      {
        v22 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v22 == *(_DWORD *)(v19 + 36) )
        {
          goto LABEL_21;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, v22);
      }
      v23 = *(unsigned __int8 *)(v19 + 208);
      v24 = *(_QWORD *)(v19 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v23 )
      {
LABEL_46:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v23] |= v24;
        goto LABEL_21;
      }
LABEL_40:
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)v23 )
      {
        goto LABEL_21;
      }
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v23 + 1;
      goto LABEL_46;
    }
    if ( (v18 & 8) != 0 && *(_BYTE *)(v19 + 7) )
    {
      v20 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v20 )
      {
        goto LABEL_20;
      }
      if ( v20 == 1 )
      {
        v25 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v25 == *(_DWORD *)(v19 + 36) )
        {
          goto LABEL_21;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, v25);
      }
      v23 = *(unsigned __int8 *)(v19 + 208);
      v24 = *(_QWORD *)(v19 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v23 )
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
      if ( *(_QWORD *)(v19 + 36728) )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != (struct _KPRCB *)v19 )
          {
            v26 = **(_DWORD **)(v19 + 36728);
            if ( (v26 & 0x100000) != 0
              || (v26 & 0x40000) != 0
              && (unsigned __int8)v26 < StaticRescheduleContext->ProcessorEntries[v16].KickPriority )
            {
              v27 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = a1->SchedulerAssist;
              SchedulerAssist[3] = 2;
              v29 = *(unsigned int *)(v19 + 36);
              if ( v27 )
              {
                p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                LODWORD(v29) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v29 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v29] << 6);
              }
              SchedulerAssist[2] = v29;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v19 + 36), 2);
              }
              __writemsr(0x400000C2u, (unsigned int)v29);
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
  KiFlushSoftwareInterruptBatch((char *)p_DeferredDispatchInterrupts);
  return KiProcessDeferredReadyList(a1, &v57, *(unsigned __int8 *)(v4 + 390));
}
