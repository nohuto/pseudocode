/*
 * XREFs of KiSatisfyThreadWait
 * Callers:
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 * Callees:
 *     ?KiFindRescheduleContextEntryForPrcb@@YAPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KI_RESCHEDULE_CONTEXT@@PEAU_KPRCB@@@Z
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline
 *     HvlNotifyLongSpinWait
 *     KeAbPreAcquire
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
 *     KiSetPriorityThread
 *     KiStartRescheduleContext
 *     memset_0
 */

__int64 __fastcall KiSatisfyThreadWait(struct _KPRCB *a1, ULONG_PTR BugCheckParameter1, char a3, __int64 *a4, int a5)
{
  __int64 v7; // r12
  struct _KTHREAD *v9; // rcx
  __int64 *v11; // rsi
  volatile signed __int32 *v12; // r14
  unsigned int v13; // ebp
  __int64 *v14; // rax
  __int64 **v15; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  char v17; // al
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbx
  char v19; // di
  struct _KI_RESCHEDULE_CONTEXT_ENTRY *RescheduleContextEntryForPrcb; // r8
  unsigned __int8 AllCompareThreadStateFlags; // dl
  _KPRCB *Prcb; // rax
  _KTHREAD *IdleThread; // rax
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // r14
  __int64 v25; // rsi
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r12
  char v27; // al
  __int64 v28; // rbp
  unsigned __int8 v29; // al
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // edx
  __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned int v35; // edx
  int v36; // edx
  bool v37; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 v39; // r14
  char v40; // bl
  struct _SINGLE_LIST_ENTRY *v41; // rdi
  __int64 v42; // rdx
  unsigned __int64 v43; // rdi
  __int64 v44; // rdx
  char v45; // al
  __int64 v46; // rax
  __int64 i; // r9
  _KPRCB *v48; // rcx
  _KTHREAD *v49; // rax
  char v50; // al
  char v51; // cl
  unsigned int v52; // edx
  int IsEnabledNoReportingNoInline; // eax
  int v54; // ecx
  int v55; // r9d
  unsigned int v56; // r8d
  int v57; // edx
  char v58; // al
  signed int v59; // eax
  unsigned int v60; // r8d
  int v61; // edx
  __int64 v62; // [rsp+30h] [rbp-48h] BYREF
  struct _SINGLE_LIST_ENTRY v63; // [rsp+38h] [rbp-40h] BYREF
  __int64 v64; // [rsp+40h] [rbp-38h]

  *(_BYTE *)(BugCheckParameter1 + 388) = 2;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  v7 = *(_QWORD *)(BugCheckParameter1 + 200);
  v9 = *(struct _KTHREAD **)(BugCheckParameter1 + 976);
  v64 = v7;
  if ( v9 )
  {
    *(_QWORD *)(BugCheckParameter1 + 976) = 0LL;
    v46 = KeAbPreAcquire(v9, 0LL);
    if ( v46 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v46 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v46 + 10) = 1;
      }
    }
  }
  if ( a5 )
  {
    v11 = &a4[6 * (unsigned __int8)a5];
    do
    {
      if ( *((_BYTE *)a4 + 17) < 5u )
      {
        v12 = (volatile signed __int32 *)a4[4];
        v13 = 0;
        if ( _interlockedbittestandset(v12, 7u) )
        {
          do
          {
            if ( (++v13 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v13);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( (*v12 & 0x80u) != 0 || _interlockedbittestandset(v12, 7u) );
        }
        if ( *((_BYTE *)a4 + 17) == 4 )
        {
          v14 = (__int64 *)*a4;
          if ( *(__int64 **)(*a4 + 8) != a4 || (v15 = (__int64 **)a4[1], *v15 != a4) )
          {
            __fastfail(3u);
          }
          *v15 = v14;
          v14[1] = (__int64)v15;
        }
        _InterlockedAnd(v12, 0xFFFFFF7F);
      }
      a4 += 6;
    }
    while ( a4 != v11 );
  }
  Next = 0LL;
  v63.Next = 0LL;
  if ( (a3 & 2) == 0 )
  {
    goto LABEL_13;
  }
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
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
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  v44 = *(char *)(BugCheckParameter1 + 795);
  v45 = *(_BYTE *)(v44 + BugCheckParameter1 + 824);
  if ( !v45 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, *(char *)(BugCheckParameter1 + 795), 2uLL, 0LL);
  }
  v50 = v45 - 1;
  *(_BYTE *)(v44 + BugCheckParameter1 + 824) = v50;
  if ( !v50 )
  {
    v51 = v44;
    v52 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v44);
    *(_DWORD *)(BugCheckParameter1 + 856) = v52;
    if ( v52 < 1 << v51 && *(char *)(BugCheckParameter1 + 195) <= 31 )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v54 = *(char *)(BugCheckParameter1 + 563);
      v55 = v54;
      if ( IsEnabledNoReportingNoInline )
      {
        if ( (char)v54 < 16 )
        {
          v57 = v54 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( v57 <= v54 )
          {
            v57 = *(char *)(BugCheckParameter1 + 563);
          }
          v58 = 0;
          if ( *(char *)(BugCheckParameter1 + 870) > 0 )
          {
            v58 = *(_BYTE *)(BugCheckParameter1 + 870);
          }
          v55 = v57 + v58;
          if ( v55 >= 16 )
          {
            v55 = 15;
          }
          v56 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
          if ( (unsigned __int8)(v56 >> 4) > v55 )
          {
            v55 = (unsigned __int8)(v56 >> 4);
          }
        }
        v59 = *(_DWORD *)(BugCheckParameter1 + 856);
        if ( !v59 )
        {
          goto LABEL_118;
        }
      }
      else
      {
        if ( (char)v54 < 16 )
        {
          v61 = v54 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( __OFSUB__(v61, v54) || v61 == v54 )
          {
            v61 = *(char *)(BugCheckParameter1 + 563);
          }
          v55 = v54 + *(char *)(BugCheckParameter1 + 870);
          if ( v55 <= v61 )
          {
            v55 = v61;
          }
          v60 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
          if ( (unsigned __int8)(v60 >> 4) > v55 )
          {
            v55 = (unsigned __int8)(v60 >> 4);
          }
          if ( v55 >= 16 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0 )
          {
            v55 = 15;
          }
        }
        v59 = *(_DWORD *)(BugCheckParameter1 + 856);
        if ( !v59 )
        {
          goto LABEL_118;
        }
      }
      _BitScanReverse((unsigned int *)&v59, v59);
      LODWORD(v62) = 0;
      if ( v55 < v59 )
      {
        v55 = v59;
      }
LABEL_118:
      if ( v55 < *(char *)(BugCheckParameter1 + 195) )
      {
        KiSetPriorityThread(BugCheckParameter1, &v63, (unsigned __int64 *)(unsigned int)v55);
      }
    }
  }
  Next = v63.Next;
  *(_BYTE *)(BugCheckParameter1 + 795) = 32;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
LABEL_13:
  v17 = *(_BYTE *)(BugCheckParameter1 + 112);
  if ( (v17 & 0x38) == 0 )
  {
    v43 = *(unsigned __int8 *)(BugCheckParameter1 + 390);
    if ( (a3 & 1) != 0 )
    {
      KiProcessDeferredReadyList(a1, &v63, (unsigned __int8)v43);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v43);
      }
      __writecr8(v43);
    }
    return v7;
  }
  if ( (v17 & 0x18) == 0 )
  {
    if ( Next )
    {
      v40 = 0;
      v63.Next = Next->Next;
      do
      {
        KiDeferredReadySingleThread(a1);
        v41 = v63.Next;
        ++v40;
        if ( v63.Next )
        {
          v63.Next = v63.Next->Next;
        }
        if ( (v40 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
        }
      }
      while ( v41 );
    }
    KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
    LOBYTE(v42) = 1;
    KiCheckForThreadDispatch(a1, v42);
    KiDeliverApc(0LL, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
    }
    __writecr8(0LL);
    return v7;
  }
  v62 = 0LL;
  if ( (v17 & 8) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0xCu);
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v19 = 0;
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
      for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
      {
        if ( &StaticRescheduleContext->ProcessorEntries[i] != RescheduleContextEntryForPrcb )
        {
          StaticRescheduleContext->ProcessorEntries[i].___u5[0] |= 2u;
          v48 = StaticRescheduleContext->ProcessorEntries[i].Prcb;
          StaticRescheduleContext->ProcessorEntries[i].CompareThread = v48->IdleThread;
          StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags & 0xC0 | 5;
          v49 = v48->IdleThread;
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[i].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[i].NewThread = v49;
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v63);
    v19 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 0, &v63);
  }
  KiReleasePrcbLocksForIsolationUnit(&v62);
  if ( !v19 )
  {
    goto LABEL_37;
  }
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_36;
  }
  v25 = 0LL;
  p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
  do
  {
    v27 = StaticRescheduleContext->ProcessorEntries[v25].___u6[0];
    v28 = (__int64)StaticRescheduleContext->ProcessorEntries[v25].Prcb;
    if ( (v27 & 0x10) != 0 )
    {
      TargetType = a1->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
LABEL_27:
        a1->DeferredDispatchInterrupts.TargetType = 1;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(v28 + 36);
        goto LABEL_28;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == *(_DWORD *)(v28 + 36) )
        {
          goto LABEL_28;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, SingleTargetIndex);
      }
      v33 = *(unsigned __int8 *)(v28 + 208);
      v34 = *(_QWORD *)(v28 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v33 )
      {
LABEL_50:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v33] |= v34;
        goto LABEL_28;
      }
LABEL_44:
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)v33 )
      {
        goto LABEL_28;
      }
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v33 + 1;
      goto LABEL_50;
    }
    if ( (v27 & 8) != 0 && *(_BYTE *)(v28 + 7) )
    {
      v29 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v29 )
      {
        goto LABEL_27;
      }
      if ( v29 == 1 )
      {
        v35 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v35 == *(_DWORD *)(v28 + 36) )
        {
          goto LABEL_28;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, v35);
      }
      v33 = *(unsigned __int8 *)(v28 + 208);
      v34 = *(_QWORD *)(v28 + 200);
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v33 )
      {
        goto LABEL_50;
      }
      goto LABEL_44;
    }
LABEL_28:
    if ( (StaticRescheduleContext->ProcessorEntries[v25].___u6[0] & 2) != 0 )
    {
      EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v25].NewThread, v28, 0LL);
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v25].___u6[0] & 4) != 0 )
    {
      if ( *(_QWORD *)(v28 + 36728) )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != (struct _KPRCB *)v28 )
          {
            v36 = **(_DWORD **)(v28 + 36728);
            if ( (v36 & 0x100000) != 0
              || (v36 & 0x40000) != 0
              && (unsigned __int8)v36 < StaticRescheduleContext->ProcessorEntries[v25].KickPriority )
            {
              v37 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = a1->SchedulerAssist;
              SchedulerAssist[3] = 2;
              v39 = *(unsigned int *)(v28 + 36);
              if ( v37 )
              {
                p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                LODWORD(v39) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v39 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v39] << 6);
              }
              SchedulerAssist[2] = v39;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(v28 + 36), 2);
              }
              __writemsr(0x400000C2u, (unsigned int)v39);
            }
          }
        }
      }
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v25].___u6[0] & 1) != 0 )
    {
      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v25].NewThread->KeReferenceCount);
    }
    v25 = (unsigned int)(v25 + 1);
  }
  while ( (unsigned int)v25 < StaticRescheduleContext->ProcessorCount );
  v7 = v64;
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
LABEL_36:
  KiFlushSoftwareInterruptBatch((char *)p_DeferredDispatchInterrupts);
LABEL_37:
  KiProcessDeferredReadyList(a1, &v63, *(unsigned __int8 *)(BugCheckParameter1 + 390));
  return v7;
}
