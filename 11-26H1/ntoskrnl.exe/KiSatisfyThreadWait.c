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
  __int64 *v6; // rdi
  __int64 v7; // r12
  __int64 v9; // rcx
  __int64 *v11; // rsi
  volatile signed __int32 *v12; // r14
  unsigned int v13; // ebp
  __int64 v14; // rax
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
  _KPRCB *v28; // rbp
  unsigned __int8 v29; // al
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // edx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  unsigned int v35; // edx
  int v36; // edx
  bool v37; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 Number; // r14
  char v40; // bl
  struct _KTHREAD *v41; // rdx
  unsigned __int64 v42; // rdi
  __int64 v43; // rdx
  char v44; // al
  __int64 v45; // rax
  __int64 i; // r9
  _KPRCB *v47; // rcx
  _KTHREAD *v48; // rax
  char v49; // al
  char v50; // cl
  unsigned int v51; // edx
  int IsEnabledNoReportingNoInline; // eax
  int v53; // ecx
  int v54; // r9d
  unsigned int v55; // r8d
  int v56; // edx
  char v57; // al
  signed int v58; // eax
  unsigned int v59; // r8d
  int v60; // edx
  __int64 v61; // [rsp+30h] [rbp-48h] BYREF
  struct _SINGLE_LIST_ENTRY v62; // [rsp+38h] [rbp-40h] BYREF
  __int64 v63; // [rsp+40h] [rbp-38h]

  *(_BYTE *)(BugCheckParameter1 + 388) = 2;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  v6 = a4;
  v7 = *(_QWORD *)(BugCheckParameter1 + 200);
  v9 = *(_QWORD *)(BugCheckParameter1 + 976);
  v63 = v7;
  if ( v9 )
  {
    *(_QWORD *)(BugCheckParameter1 + 976) = 0LL;
    v45 = KeAbPreAcquire(v9, 0LL, 1LL, (struct _KLOCK_ENTRIES *)a4);
    if ( v45 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *(_BYTE *)(v45 + 33) |= 2u;
      }
      else
      {
        *(_BYTE *)(v45 + 10) = 1;
      }
    }
  }
  if ( a5 )
  {
    v11 = &v6[6 * (unsigned __int8)a5];
    do
    {
      if ( *((_BYTE *)v6 + 17) < 5u )
      {
        v12 = (volatile signed __int32 *)v6[4];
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
        if ( *((_BYTE *)v6 + 17) == 4 )
        {
          v14 = *v6;
          if ( *(__int64 **)(*v6 + 8) != v6 || (v15 = (__int64 **)v6[1], *v15 != v6) )
          {
            __fastfail(3u);
          }
          *v15 = (__int64 *)v14;
          *(_QWORD *)(v14 + 8) = v15;
        }
        _InterlockedAnd(v12, 0xFFFFFF7F);
      }
      v6 += 6;
    }
    while ( v6 != v11 );
  }
  Next = 0LL;
  v62.Next = 0LL;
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
  v43 = *(char *)(BugCheckParameter1 + 795);
  v44 = *(_BYTE *)(v43 + BugCheckParameter1 + 824);
  if ( !v44 )
  {
    KeBugCheckEx(0x157u, BugCheckParameter1, *(char *)(BugCheckParameter1 + 795), 2uLL, 0LL);
  }
  v49 = v44 - 1;
  *(_BYTE *)(v43 + BugCheckParameter1 + 824) = v49;
  if ( !v49 )
  {
    v50 = v43;
    v51 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v43);
    *(_DWORD *)(BugCheckParameter1 + 856) = v51;
    if ( v51 < 1 << v50 && *(char *)(BugCheckParameter1 + 195) <= 31 )
    {
      IsEnabledNoReportingNoInline = Feature_StackingDecayBoosts__private_IsEnabledNoReportingNoInline();
      v53 = *(char *)(BugCheckParameter1 + 563);
      v54 = v53;
      if ( IsEnabledNoReportingNoInline )
      {
        if ( (char)v53 < 16 )
        {
          v56 = v53 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( v56 <= v53 )
          {
            v56 = *(char *)(BugCheckParameter1 + 563);
          }
          v57 = 0;
          if ( *(char *)(BugCheckParameter1 + 870) > 0 )
          {
            v57 = *(_BYTE *)(BugCheckParameter1 + 870);
          }
          v54 = v56 + v57;
          if ( v54 >= 16 )
          {
            v54 = 15;
          }
          v55 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
          if ( (unsigned __int8)(v55 >> 4) > v54 )
          {
            v54 = (unsigned __int8)(v55 >> 4);
          }
        }
        v58 = *(_DWORD *)(BugCheckParameter1 + 856);
        if ( !v58 )
        {
          goto LABEL_118;
        }
      }
      else
      {
        if ( (char)v53 < 16 )
        {
          v60 = v53 + (*(_WORD *)(BugCheckParameter1 + 518) & 0xF);
          if ( __OFSUB__(v60, v53) || v60 == v53 )
          {
            v60 = *(char *)(BugCheckParameter1 + 563);
          }
          v54 = v53 + *(char *)(BugCheckParameter1 + 870);
          if ( v54 <= v60 )
          {
            v54 = v60;
          }
          v59 = *(unsigned __int16 *)(BugCheckParameter1 + 518);
          if ( (unsigned __int8)(v59 >> 4) > v54 )
          {
            v54 = (unsigned __int8)(v59 >> 4);
          }
          if ( v54 >= 16 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x400000) == 0 )
          {
            v54 = 15;
          }
        }
        v58 = *(_DWORD *)(BugCheckParameter1 + 856);
        if ( !v58 )
        {
          goto LABEL_118;
        }
      }
      _BitScanReverse((unsigned int *)&v58, v58);
      LODWORD(v61) = 0;
      if ( v54 < v58 )
      {
        v54 = v58;
      }
LABEL_118:
      if ( v54 < *(char *)(BugCheckParameter1 + 195) )
      {
        KiSetPriorityThread((struct _KTHREAD *)BugCheckParameter1, &v62, v54);
      }
    }
  }
  Next = v62.Next;
  *(_BYTE *)(BugCheckParameter1 + 795) = 32;
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
LABEL_13:
  v17 = *(_BYTE *)(BugCheckParameter1 + 112);
  if ( (v17 & 0x38) == 0 )
  {
    v42 = *(unsigned __int8 *)(BugCheckParameter1 + 390);
    if ( (a3 & 1) != 0 )
    {
      KiProcessDeferredReadyList(a1, &v62, v42);
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v42);
      }
      __writecr8(v42);
    }
    return v7;
  }
  if ( (v17 & 0x18) == 0 )
  {
    if ( Next )
    {
      v40 = 0;
      v62.Next = Next->Next;
      do
      {
        KiDeferredReadySingleThread(a1, Next - 27, &v62, 0LL);
        Next = v62.Next;
        ++v40;
        if ( v62.Next )
        {
          v62.Next = v62.Next->Next;
        }
        if ( (v40 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
        }
      }
      while ( Next );
    }
    KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
    LOBYTE(v41) = 1;
    KiCheckForThreadDispatch((__int64)a1, v41);
    KiDeliverApc(0, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
    }
    __writecr8(0LL);
    return v7;
  }
  v61 = 0LL;
  if ( (v17 & 8) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0xCu);
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v19 = 0;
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
      for ( i = 0LL; (unsigned int)i < StaticRescheduleContext->ProcessorCount; i = (unsigned int)(i + 1) )
      {
        if ( &StaticRescheduleContext->ProcessorEntries[i] != RescheduleContextEntryForPrcb )
        {
          StaticRescheduleContext->ProcessorEntries[i].___u5[0] |= 2u;
          v47 = StaticRescheduleContext->ProcessorEntries[i].Prcb;
          StaticRescheduleContext->ProcessorEntries[i].CompareThread = v47->IdleThread;
          StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags = StaticRescheduleContext->ProcessorEntries[i].AllCompareThreadStateFlags & 0xC0 | 5;
          v48 = v47->IdleThread;
          *((_BYTE *)&StaticRescheduleContext->ProcessorEntries[i].0 + 1) &= ~1u;
          StaticRescheduleContext->ProcessorEntries[i].NewThread = v48;
        }
      }
      StaticRescheduleContext->MaximumThreadIsolationWidth = KiIsolationWidthLogicalProcessor;
    }
    KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v62);
    v19 = KiCommitRescheduleContext(&StaticRescheduleContext->ProcessorCount, a1, 0, &v62);
  }
  KiReleasePrcbLocksForIsolationUnit(&v61);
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
    v28 = StaticRescheduleContext->ProcessorEntries[v25].Prcb;
    if ( (v27 & 0x10) != 0 )
    {
      TargetType = a1->DeferredDispatchInterrupts.TargetType;
      if ( !TargetType )
      {
LABEL_27:
        a1->DeferredDispatchInterrupts.TargetType = 1;
        a1->DeferredDispatchInterrupts.SingleTargetIndex = v28->Number;
        goto LABEL_28;
      }
      if ( TargetType == 1 )
      {
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( SingleTargetIndex == v28->Number )
        {
          goto LABEL_28;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, SingleTargetIndex);
      }
      Group = v28->Group;
      GroupSetMember = v28->GroupSetMember;
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
      {
LABEL_50:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
        goto LABEL_28;
      }
LABEL_44:
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)Group )
      {
        goto LABEL_28;
      }
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
      goto LABEL_50;
    }
    if ( (v27 & 8) != 0 && v28->IdleHalt )
    {
      v29 = a1->DeferredDispatchInterrupts.TargetType;
      if ( !v29 )
      {
        goto LABEL_27;
      }
      if ( v29 == 1 )
      {
        v35 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        if ( v35 == v28->Number )
        {
          goto LABEL_28;
        }
        a1->DeferredDispatchInterrupts.TargetType = 2;
        KeAddProcessorAffinityEx(&p_MultipleTargetAffinity->Count, v35);
      }
      Group = v28->Group;
      GroupSetMember = v28->GroupSetMember;
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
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
      if ( v28->SchedulerAssist )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != v28 )
          {
            v36 = *(_DWORD *)v28->SchedulerAssist;
            if ( (v36 & 0x100000) != 0
              || (v36 & 0x40000) != 0
              && (unsigned __int8)v36 < StaticRescheduleContext->ProcessorEntries[v25].KickPriority )
            {
              v37 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = a1->SchedulerAssist;
              SchedulerAssist[3] = 2;
              Number = v28->Number;
              if ( v37 )
              {
                p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
                LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
              }
              SchedulerAssist[2] = Number;
              if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
              {
                EtwTraceXSchedulerPriorityKickSend(v28->Number, 2);
              }
              __writemsr(0x400000C2u, (unsigned int)Number);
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
  v7 = v63;
  p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
LABEL_36:
  KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
LABEL_37:
  KiProcessDeferredReadyList(a1, &v62, *(_BYTE *)(BugCheckParameter1 + 390));
  return v7;
}
