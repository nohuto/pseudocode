/*
 * XREFs of KiEnterLongDpcProcessing
 * Callers:
 *     KiExecuteAllDpcs
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceLongDpcMitigationEvent
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     KiAcquirePrcbLocksForPreemptionAttempt
 *     KiAffinityContainsProcessorsOtherThanSelf
 *     KiFlushSoftwareInterruptBatch
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiScheduleThreadToRescheduleContext
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     memset_0
 */

bool __fastcall KiEnterLongDpcProcessing(struct _KPRCB *a1, _KTHREAD *a2)
{
  _KTHREAD *v2; // rbp
  struct _KPRCB *CurrentPrcb; // rcx
  char v5; // r14
  signed __int32 *SchedulerAssist; // r8
  _KPRCBFLAG v7; // eax
  __int64 v8; // rdi
  _KTHREAD *DpcDelegateThread; // rax
  unsigned int v10; // ebx
  int v11; // esi
  _KTHREAD *v12; // rax
  _KTHREAD *NextThread; // r10
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbp
  int v15; // eax
  int v16; // r15d
  char v17; // bl
  char v18; // si
  unsigned int v19; // r14d
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // r14
  _BYTE *v23; // rcx
  char v24; // al
  unsigned __int64 v25; // rdx
  _BYTE *v26; // rax
  unsigned __int64 *v27; // rdx
  unsigned int v28; // esi
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // r12
  char v30; // al
  _KPRCB *Prcb; // r15
  unsigned __int8 v32; // al
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v35; // r8d
  __int64 v36; // rcx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  unsigned int v39; // eax
  unsigned int v40; // r8d
  __int64 v41; // rcx
  int v42; // edx
  bool v43; // zf
  _DWORD *v44; // rcx
  __int64 Number; // r12
  unsigned __int8 *v46; // rax
  unsigned __int64 *v47; // rdx
  signed __int32 v49; // eax
  signed __int32 v50; // ett
  unsigned __int64 v51; // [rsp+30h] [rbp-68h] BYREF
  _KTHREAD *v52; // [rsp+38h] [rbp-60h]
  __int64 v53; // [rsp+40h] [rbp-58h]
  char Priority; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v55; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v56; // [rsp+B0h] [rbp+18h]
  struct _SINGLE_LIST_ENTRY v57; // [rsp+B8h] [rbp+20h] BYREF

  v55 = (unsigned __int64)a2;
  v2 = a2;
  v57.Next = 0LL;
  v51 = 0LL;
  if ( a2 == a1->DpcDelegateThread )
  {
    return 0;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = 0;
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  Priority = 0;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v49 = *SchedulerAssist;
    do
    {
      v50 = v49;
      v49 = _InterlockedCompareExchange(SchedulerAssist, v49 & 0xFFDFFFFF, v49);
    }
    while ( v50 != v49 );
    if ( (v49 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  KiAcquirePrcbLocksForPreemptionAttempt(a1, 0, &v51);
  v7.PrcbFlags = (volatile int)a1->PrcbFlags;
  if ( (v7.PrcbFlags & 0x800) == 0 )
  {
    a1->PrcbFlagsReserved = v7.PrcbFlags | 0x800;
  }
  LODWORD(v8) = 1;
  if ( v2 == a1->IdleThread
    || (DpcDelegateThread = a1->DpcDelegateThread) == 0LL
    || v2 == DpcDelegateThread
    || v2->Priority < 16
    || !(unsigned int)KiAffinityContainsProcessorsOtherThanSelf(a1, &v2->Affinity->Count) )
  {
    LOBYTE(v10) = 0;
    v11 = 1;
  }
  else
  {
    LOBYTE(v10) = 2;
    v11 = 3;
  }
  v12 = a1->DpcDelegateThread;
  NextThread = a1->NextThread;
  v52 = NextThread;
  if ( v12 && NextThread != v12 )
  {
    if ( NextThread )
    {
      Priority = NextThread->Priority;
    }
    StaticRescheduleContext = a1->StaticRescheduleContext;
    v57.Next = 0LL;
    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext(StaticRescheduleContext, &v51, 0LL);
    v15 = KiScheduleThreadToRescheduleContext(
            &StaticRescheduleContext->ProcessorCount,
            a1->DpcDelegateThread,
            (__int64)a1,
            0,
            &v57) & 1;
    v16 = v11 | (4 * v15);
    if ( v15 )
    {
      KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v57);
    }
    v17 = 0;
    v18 = 0;
    v19 = 0;
    if ( (WORD2(xmmword_140FC1C10) & 0x400) != 0 )
    {
      v18 = 2;
    }
    if ( StaticRescheduleContext->ProcessorCount )
    {
      do
      {
        v17 |= KiCommitRescheduleContextEntry(
                 (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                       + 32 * v19
                                                       + 8 * v19),
                 a1,
                 v18,
                 &v57);
        ++v19;
      }
      while ( v19 < StaticRescheduleContext->ProcessorCount );
      v20 = 16LL;
      v21 = (__int64)StaticRescheduleContext;
    }
    else
    {
      v20 = (__int64)StaticRescheduleContext;
      v21 = 16LL;
    }
    v22 = v20 + v21;
    v53 = v20 + v21;
    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
    {
      v23 = *(_BYTE **)(*(_QWORD *)v22 + 36632LL);
      if ( ++v23[1] >= *v23 )
      {
        v23[1] = 0;
      }
    }
    v24 = v51;
    v10 = v16 | (8 * (v17 & 1));
    v25 = v51 & 0xFFFFFFFFFFFFFFFEuLL;
    v56 = v10;
    v51 &= ~1uLL;
    if ( (v24 & 1) != 0 )
    {
      v26 = *(_BYTE **)(v25 + 36632);
      LODWORD(v8) = (unsigned __int8)*v26;
      v27 = (unsigned __int64 *)(v26 + 8);
      if ( !*v26 )
      {
LABEL_26:
        if ( v10 < 8 )
        {
          goto LABEL_42;
        }
        v28 = 0;
        p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
        if ( !StaticRescheduleContext->ProcessorCount )
        {
          goto LABEL_41;
        }
        while ( 1 )
        {
          v30 = StaticRescheduleContext->ProcessorEntries[v28].___u6[0];
          Prcb = StaticRescheduleContext->ProcessorEntries[v28].Prcb;
          if ( (v30 & 0x10) != 0 )
          {
            TargetType = a1->DeferredDispatchInterrupts.TargetType;
            if ( !TargetType )
            {
              goto LABEL_32;
            }
            if ( TargetType == 1 )
            {
              SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
              if ( SingleTargetIndex == Prcb->Number )
              {
                goto LABEL_33;
              }
              a1->DeferredDispatchInterrupts.TargetType = 2;
              v35 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
              v36 = v35 >> 6;
              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v36 )
              {
                if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v36 )
                {
                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v36 + 1;
                  goto LABEL_49;
                }
              }
              else
              {
LABEL_49:
                a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v36] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v36] | (1LL << (v35 & 0x3F));
              }
            }
            Group = Prcb->Group;
            GroupSetMember = Prcb->GroupSetMember;
            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
            {
              goto LABEL_58;
            }
            goto LABEL_51;
          }
          if ( (v30 & 8) == 0 || !Prcb->IdleHalt )
          {
            goto LABEL_33;
          }
          v32 = a1->DeferredDispatchInterrupts.TargetType;
          if ( !v32 )
          {
LABEL_32:
            a1->DeferredDispatchInterrupts.TargetType = 1;
            a1->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
            goto LABEL_33;
          }
          if ( v32 == 1 )
          {
            v39 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( v39 == Prcb->Number )
            {
              goto LABEL_33;
            }
            a1->DeferredDispatchInterrupts.TargetType = 2;
            v40 = *((_DWORD *)KiGlobalState + v39);
            v41 = v40 >> 6;
            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v41 )
            {
              goto LABEL_56;
            }
            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v41 )
            {
              break;
            }
          }
LABEL_57:
          Group = Prcb->Group;
          GroupSetMember = Prcb->GroupSetMember;
          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
          {
            goto LABEL_58;
          }
LABEL_51:
          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)Group )
          {
            a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
LABEL_58:
            a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
          }
LABEL_33:
          if ( (*(_BYTE *)(v22 + 40LL * v28 + 35) & 2) != 0 )
          {
            EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v28].NewThread, Prcb, 0LL);
          }
          if ( (*(_BYTE *)(v22 + 40LL * v28 + 35) & 4) != 0 )
          {
            if ( Prcb->SchedulerAssist )
            {
              if ( a1->SchedulerAssist )
              {
                if ( a1 != Prcb )
                {
                  v42 = *(_DWORD *)Prcb->SchedulerAssist;
                  if ( (v42 & 0x100000) != 0
                    || (v42 & 0x40000) != 0
                    && (unsigned __int8)v42 < StaticRescheduleContext->ProcessorEntries[v28].KickPriority )
                  {
                    v43 = HvlpVirtualProcessorsIdentityMapped == 0;
                    v44 = a1->SchedulerAssist;
                    v44[3] = 2;
                    Number = Prcb->Number;
                    if ( v43 )
                    {
                      v22 = v53;
                      LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                    }
                    v44[2] = Number;
                    if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                    {
                      EtwTraceXSchedulerPriorityKickSend(Prcb->Number, 2);
                    }
                    __writemsr(0x400000C2u, (unsigned int)Number);
                  }
                }
              }
            }
          }
          if ( (*(_BYTE *)(v22 + 40LL * v28 + 35) & 1) != 0 )
          {
            _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v28].NewThread->KeReferenceCount);
          }
          if ( ++v28 >= StaticRescheduleContext->ProcessorCount )
          {
            LOBYTE(v10) = v56;
            p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
LABEL_41:
            KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
LABEL_42:
            if ( v57.Next )
            {
              KiReadyDeferredReadyList(a1, &v57);
            }
            v5 = Priority;
            NextThread = v52;
            v2 = (_KTHREAD *)v55;
            goto LABEL_75;
          }
        }
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v41 + 1;
LABEL_56:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v41] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v41] | (1LL << (v40 & 0x3F));
        goto LABEL_57;
      }
    }
    else
    {
      v27 = &v51;
    }
    do
    {
      v8 = (unsigned int)(v8 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v27[v8] + 48), 0LL);
    }
    while ( (_DWORD)v8 );
    goto LABEL_26;
  }
  if ( v51 )
  {
    v55 = v51 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v51 & 1) != 0 )
    {
      if ( (v51 & 1) == 1 )
      {
        v46 = *(unsigned __int8 **)((v51 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v8) = *v46;
        v47 = (unsigned __int64 *)(v46 + 8);
      }
      else
      {
        v47 = 0LL;
        LODWORD(v8) = 0;
      }
      if ( !(_DWORD)v8 )
      {
        goto LABEL_75;
      }
    }
    else
    {
      v47 = &v55;
    }
    do
    {
      v8 = (unsigned int)(v8 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v47[v8] + 48), 0LL);
    }
    while ( (_DWORD)v8 );
  }
LABEL_75:
  _disable();
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x40000) != 0 && (v10 & 3) != 0 )
  {
    EtwTraceLongDpcMitigationEvent((__int64)v2, (__int64)NextThread, v2->Priority, v5, v10 & 1, (v10 & 2) != 0);
  }
  return (v10 & 2) != 0;
}
