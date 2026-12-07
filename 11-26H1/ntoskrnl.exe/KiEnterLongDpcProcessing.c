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
  char v4; // r14
  signed __int32 *SchedulerAssist; // r8
  _KPRCBFLAG v6; // eax
  __int64 v7; // rdi
  _KTHREAD *DpcDelegateThread; // rax
  unsigned int v9; // ebx
  int v10; // esi
  _KTHREAD *v11; // rax
  _KTHREAD *NextThread; // r10
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // rbp
  int v14; // eax
  int v15; // r15d
  char v16; // bl
  char v17; // si
  unsigned int v18; // r14d
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r14
  _BYTE *v22; // rcx
  char v23; // al
  unsigned __int64 v24; // rdx
  _BYTE *v25; // rax
  unsigned __int64 *v26; // rdx
  unsigned int v27; // esi
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // r12
  char v29; // al
  __int64 Prcb; // r15
  unsigned __int8 v31; // al
  unsigned __int8 TargetType; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v34; // r8d
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rdx
  unsigned int v38; // eax
  unsigned int v39; // r8d
  __int64 v40; // rcx
  int v41; // edx
  bool v42; // zf
  _DWORD *v43; // rcx
  __int64 v44; // r12
  unsigned __int8 *v45; // rax
  unsigned __int64 *v46; // rdx
  signed __int32 v48; // eax
  signed __int32 v49; // ett
  unsigned __int64 v50; // [rsp+30h] [rbp-68h] BYREF
  _KTHREAD *v51; // [rsp+38h] [rbp-60h]
  __int64 v52; // [rsp+40h] [rbp-58h]
  char Priority; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v54; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v55; // [rsp+B0h] [rbp+18h]
  struct _SINGLE_LIST_ENTRY v56; // [rsp+B8h] [rbp+20h] BYREF

  v54 = (unsigned __int64)a2;
  v2 = a2;
  v56.Next = 0LL;
  v50 = 0LL;
  if ( a2 == a1->DpcDelegateThread )
  {
    return 0;
  }
  v4 = 0;
  SchedulerAssist = (signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
  Priority = 0;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v48 = *SchedulerAssist;
    do
    {
      v49 = v48;
      v48 = _InterlockedCompareExchange(SchedulerAssist, v48 & 0xFFDFFFFF, v48);
    }
    while ( v49 != v48 );
    if ( (v48 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick();
    }
  }
  _enable();
  KiAcquirePrcbLocksForPreemptionAttempt((__int64)a1, 0, &v50);
  v6.PrcbFlags = (volatile int)a1->PrcbFlags;
  if ( (v6.PrcbFlags & 0x800) == 0 )
  {
    a1->PrcbFlagsReserved = v6.PrcbFlags | 0x800;
  }
  LODWORD(v7) = 1;
  if ( v2 == a1->IdleThread
    || (DpcDelegateThread = a1->DpcDelegateThread) == 0LL
    || v2 == DpcDelegateThread
    || v2->Priority < 16
    || !(unsigned int)KiAffinityContainsProcessorsOtherThanSelf((__int64)a1, &v2->Affinity->Count) )
  {
    LOBYTE(v9) = 0;
    v10 = 1;
  }
  else
  {
    LOBYTE(v9) = 2;
    v10 = 3;
  }
  v11 = a1->DpcDelegateThread;
  NextThread = a1->NextThread;
  v51 = NextThread;
  if ( v11 && NextThread != v11 )
  {
    if ( NextThread )
    {
      Priority = NextThread->Priority;
    }
    StaticRescheduleContext = a1->StaticRescheduleContext;
    v56.Next = 0LL;
    memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
    KiStartRescheduleContext((__int64)StaticRescheduleContext, &v50, 0LL);
    v14 = KiScheduleThreadToRescheduleContext(
            &StaticRescheduleContext->ProcessorCount,
            (__int64)a1->DpcDelegateThread,
            (__int64)a1,
            0,
            (__int64 *)&v56) & 1;
    v15 = v10 | (4 * v14);
    if ( v14 )
    {
      KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v56);
    }
    v16 = 0;
    v17 = 0;
    v18 = 0;
    if ( (WORD2(xmmword_140FC1C10) & 0x400) != 0 )
    {
      v17 = 2;
    }
    if ( StaticRescheduleContext->ProcessorCount )
    {
      do
      {
        v16 |= KiCommitRescheduleContextEntry(
                 (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                       + 32 * v18
                                                       + 8 * v18),
                 a1,
                 v17,
                 &v56);
        ++v18;
      }
      while ( v18 < StaticRescheduleContext->ProcessorCount );
      v19 = 16LL;
      v20 = (__int64)StaticRescheduleContext;
    }
    else
    {
      v19 = (__int64)StaticRescheduleContext;
      v20 = 16LL;
    }
    v21 = v19 + v20;
    v52 = v19 + v20;
    if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
    {
      v22 = *(_BYTE **)(*(_QWORD *)v21 + 36632LL);
      if ( ++v22[1] >= *v22 )
      {
        v22[1] = 0;
      }
    }
    v23 = v50;
    v9 = v15 | (8 * (v16 & 1));
    v24 = v50 & 0xFFFFFFFFFFFFFFFEuLL;
    v55 = v9;
    v50 &= ~1uLL;
    if ( (v23 & 1) != 0 )
    {
      v25 = *(_BYTE **)(v24 + 36632);
      LODWORD(v7) = (unsigned __int8)*v25;
      v26 = (unsigned __int64 *)(v25 + 8);
      if ( !*v25 )
      {
LABEL_26:
        if ( v9 < 8 )
        {
          goto LABEL_42;
        }
        v27 = 0;
        p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
        if ( !StaticRescheduleContext->ProcessorCount )
        {
          goto LABEL_41;
        }
        while ( 1 )
        {
          v29 = StaticRescheduleContext->ProcessorEntries[v27].___u6[0];
          Prcb = (__int64)StaticRescheduleContext->ProcessorEntries[v27].Prcb;
          if ( (v29 & 0x10) != 0 )
          {
            TargetType = a1->DeferredDispatchInterrupts.TargetType;
            if ( !TargetType )
            {
              goto LABEL_32;
            }
            if ( TargetType == 1 )
            {
              SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
              if ( SingleTargetIndex == *(_DWORD *)(Prcb + 36) )
              {
                goto LABEL_33;
              }
              a1->DeferredDispatchInterrupts.TargetType = 2;
              v34 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
              v35 = v34 >> 6;
              if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v35 )
              {
                if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v35 )
                {
                  a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v35 + 1;
                  goto LABEL_49;
                }
              }
              else
              {
LABEL_49:
                a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v35] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v35] | (1LL << (v34 & 0x3F));
              }
            }
            v36 = *(unsigned __int8 *)(Prcb + 208);
            v37 = *(_QWORD *)(Prcb + 200);
            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v36 )
            {
              goto LABEL_58;
            }
            goto LABEL_51;
          }
          if ( (v29 & 8) == 0 || !*(_BYTE *)(Prcb + 7) )
          {
            goto LABEL_33;
          }
          v31 = a1->DeferredDispatchInterrupts.TargetType;
          if ( !v31 )
          {
LABEL_32:
            a1->DeferredDispatchInterrupts.TargetType = 1;
            a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(Prcb + 36);
            goto LABEL_33;
          }
          if ( v31 == 1 )
          {
            v38 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( v38 == *(_DWORD *)(Prcb + 36) )
            {
              goto LABEL_33;
            }
            a1->DeferredDispatchInterrupts.TargetType = 2;
            v39 = *((_DWORD *)KiGlobalState + v38);
            v40 = v39 >> 6;
            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v40 )
            {
              goto LABEL_56;
            }
            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v40 )
            {
              break;
            }
          }
LABEL_57:
          v36 = *(unsigned __int8 *)(Prcb + 208);
          v37 = *(_QWORD *)(Prcb + 200);
          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v36 )
          {
            goto LABEL_58;
          }
LABEL_51:
          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v36 )
          {
            a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v36 + 1;
LABEL_58:
            a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v36] |= v37;
          }
LABEL_33:
          if ( (*(_BYTE *)(v21 + 40LL * v27 + 35) & 2) != 0 )
          {
            EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v27].NewThread, Prcb, 0LL);
          }
          if ( (*(_BYTE *)(v21 + 40LL * v27 + 35) & 4) != 0 )
          {
            if ( *(_QWORD *)(Prcb + 36728) )
            {
              if ( a1->SchedulerAssist )
              {
                if ( a1 != (struct _KPRCB *)Prcb )
                {
                  v41 = **(_DWORD **)(Prcb + 36728);
                  if ( (v41 & 0x100000) != 0
                    || (v41 & 0x40000) != 0
                    && (unsigned __int8)v41 < StaticRescheduleContext->ProcessorEntries[v27].KickPriority )
                  {
                    v42 = HvlpVirtualProcessorsIdentityMapped == 0;
                    v43 = a1->SchedulerAssist;
                    v43[3] = 2;
                    v44 = *(unsigned int *)(Prcb + 36);
                    if ( v42 )
                    {
                      v21 = v52;
                      LODWORD(v44) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * (unsigned int)v44 + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * v44] << 6);
                    }
                    v43[2] = v44;
                    if ( (BYTE4(xmmword_140FC1C10) & 0x20) != 0 )
                    {
                      EtwTraceXSchedulerPriorityKickSend(*(_DWORD *)(Prcb + 36), 2);
                    }
                    __writemsr(0x400000C2u, (unsigned int)v44);
                  }
                }
              }
            }
          }
          if ( (*(_BYTE *)(v21 + 40LL * v27 + 35) & 1) != 0 )
          {
            _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v27].NewThread->KeReferenceCount);
          }
          if ( ++v27 >= StaticRescheduleContext->ProcessorCount )
          {
            LOBYTE(v9) = v55;
            p_DeferredDispatchInterrupts = &a1->DeferredDispatchInterrupts;
LABEL_41:
            KiFlushSoftwareInterruptBatch((char *)p_DeferredDispatchInterrupts);
LABEL_42:
            if ( v56.Next )
            {
              KiReadyDeferredReadyList(a1, &v56);
            }
            v4 = Priority;
            NextThread = v51;
            v2 = (_KTHREAD *)v54;
            goto LABEL_75;
          }
        }
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v40 + 1;
LABEL_56:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v40] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v40] | (1LL << (v39 & 0x3F));
        goto LABEL_57;
      }
    }
    else
    {
      v26 = &v50;
    }
    do
    {
      v7 = (unsigned int)(v7 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v26[v7] + 48), 0LL);
    }
    while ( (_DWORD)v7 );
    goto LABEL_26;
  }
  if ( v50 )
  {
    v54 = v50 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v50 & 1) != 0 )
    {
      if ( (v50 & 1) == 1 )
      {
        v45 = *(unsigned __int8 **)((v50 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
        LODWORD(v7) = *v45;
        v46 = (unsigned __int64 *)(v45 + 8);
      }
      else
      {
        v46 = 0LL;
        LODWORD(v7) = 0;
      }
      if ( !(_DWORD)v7 )
      {
        goto LABEL_75;
      }
    }
    else
    {
      v46 = &v54;
    }
    do
    {
      v7 = (unsigned int)(v7 - 1);
      _InterlockedAnd64((volatile signed __int64 *)(v46[v7] + 48), 0LL);
    }
    while ( (_DWORD)v7 );
  }
LABEL_75:
  _disable();
  if ( (DWORD1(PerfGlobalGroupMask) & 0x40000) != 0 && (v9 & 3) != 0 )
  {
    EtwTraceLongDpcMitigationEvent((__int64)v2, (__int64)NextThread, v2->Priority, v4, v9 & 1, (v9 & 2) != 0);
  }
  return (v9 & 2) != 0;
}
