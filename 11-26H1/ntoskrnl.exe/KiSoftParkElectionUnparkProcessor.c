/*
 * XREFs of KiSoftParkElectionUnparkProcessor
 * Callers:
 *     KiSoftParkElectionDpcRoutine
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceParkTransition
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeAddProcessorAffinityEx
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiUpdateThreadPriority
 *     memset_0
 */

void __fastcall KiSoftParkElectionUnparkProcessor(
        struct _KPRCB *a1,
        __int64 a2,
        __int64 a3,
        struct _SINGLE_LIST_ENTRY *a4)
{
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r12
  __int64 *v5; // r14
  char v6; // r9
  char v9; // bl
  __int64 v10; // r15
  unsigned __int8 *v11; // rcx
  unsigned int v12; // r13d
  __int64 v13; // r14
  unsigned int v14; // esi
  __int64 v15; // r13
  unsigned __int64 v16; // rsi
  __int64 v17; // rdx
  char v18; // al
  char v19; // si
  __int64 v20; // rsi
  int v21; // r14d
  __int64 v22; // rax
  __int64 v23; // rcx
  _BYTE *v24; // rcx
  unsigned __int8 *v25; // rax
  __int64 v26; // rdx
  unsigned __int64 *v27; // r8
  __int64 v28; // r15
  char v29; // al
  struct _KPRCB *Prcb; // rbx
  unsigned __int8 TargetType; // al
  int *SchedulerAssist; // rax
  unsigned __int8 v33; // al
  unsigned int SingleTargetIndex; // eax
  unsigned int v35; // r8d
  __int64 v36; // rcx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx
  int v39; // eax
  bool v40; // zf
  _DWORD *v41; // rcx
  __int64 Number; // rsi
  struct _SINGLE_LIST_ENTRY *v43; // r15
  char v44; // bl
  unsigned int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // rdx
  char v48; // [rsp+30h] [rbp-68h]
  unsigned __int8 *v49; // [rsp+38h] [rbp-60h]
  __int64 v50; // [rsp+40h] [rbp-58h] BYREF
  __int64 v51; // [rsp+48h] [rbp-50h]
  unsigned __int64 v52; // [rsp+A0h] [rbp+8h] BYREF
  bool v53; // [rsp+A8h] [rbp+10h]
  __int64 v54; // [rsp+B0h] [rbp+18h]
  struct _SINGLE_LIST_ENTRY *v55; // [rsp+B8h] [rbp+20h]

  v55 = a4;
  v54 = a3;
  StaticRescheduleContext = a1->StaticRescheduleContext;
  v5 = (__int64 *)a4;
  v6 = 0;
  LOBYTE(v52) = 0;
  v53 = 0;
  v48 = 0;
  v9 = a2 | 1;
  v10 = 0LL;
  v51 = a2 | 1;
  v11 = *(unsigned __int8 **)(a2 + 36632);
  v50 = a2 | 1;
  v49 = v11;
  v12 = *v11;
  if ( (_BYTE)v12 )
  {
    do
    {
      v13 = *(_QWORD *)&v11[8 * v10 + 8];
      v14 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 48), 0LL) )
      {
        do
        {
          if ( (++v14 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v14);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v13 + 48) );
      }
      v11 = v49;
      v10 = (unsigned int)(v10 + 1);
    }
    while ( (unsigned int)v10 < v12 );
    v5 = (__int64 *)v55;
    v6 = v52;
  }
  v15 = v54;
  if ( (*(_BYTE *)(a2 + 35) & 0x14) == 0x14 )
  {
    v16 = *(_QWORD *)(a2 + 200);
    _InterlockedXor64((volatile signed __int64 *)(v54 + 80), v16);
    KiAdjustReadyQueueScanOwnerOnParkingChange((struct _KPRCB *)a2, v15, 0LL);
    LOBYTE(v17) = *(_BYTE *)(a2 + 35);
    v18 = v17 & 0xCF;
    if ( (v17 & 1) != 0 )
    {
      v19 = 0;
      *(_BYTE *)(a2 + 35) = v18;
      v53 = 0;
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(v15 + 8), v16);
      *(_BYTE *)(a2 + 35) = v18;
      *(_BYTE *)(a2 + 14651) = 1;
      v19 = 1;
      v53 = a2 != (_QWORD)a1;
    }
    KiUpdateThreadPriority((struct _KPRCB *)a2, v17, *(_QWORD *)(a2 + 24), 0, v19);
    _InterlockedAdd16((volatile signed __int16 *)(MmWriteableSharedUserData + 874), 1u);
    v48 = 1;
    if ( v19 )
    {
      memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
      KiStartRescheduleContext(StaticRescheduleContext, &v50, 0LL);
      KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, v5);
      v6 = 0;
      v20 = 0LL;
      v21 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 2 : 0;
      if ( StaticRescheduleContext->ProcessorCount )
      {
        v43 = v55;
        v44 = 0;
        do
        {
          v44 |= KiCommitRescheduleContextEntry(
                   (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                         + 32 * v20
                                                         + 8 * (unsigned int)v20),
                   a1,
                   v21,
                   v43);
          v20 = (unsigned int)(v20 + 1);
        }
        while ( (unsigned int)v20 < StaticRescheduleContext->ProcessorCount );
        LOBYTE(v52) = v44;
        v22 = 16LL;
        v9 = v51;
        v23 = (__int64)StaticRescheduleContext;
        v6 = v52;
      }
      else
      {
        v22 = (__int64)StaticRescheduleContext;
        v23 = 16LL;
      }
      if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
      {
        v24 = *(_BYTE **)(*(_QWORD *)(v22 + v23) + 36632LL);
        if ( ++v24[1] >= *v24 )
        {
          v24[1] = 0;
        }
      }
    }
    else
    {
      v6 = v52;
    }
  }
  v52 = a2 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v9 & 1) != 0 )
  {
    v25 = *(unsigned __int8 **)((a2 & 0xFFFFFFFFFFFFFFFEuLL) + 36632);
    LODWORD(v26) = *v25;
    v27 = (unsigned __int64 *)(v25 + 8);
    if ( !(_BYTE)v26 )
    {
      goto LABEL_18;
    }
  }
  else
  {
    v27 = &v52;
    LODWORD(v26) = 1;
  }
  do
  {
    v26 = (unsigned int)(v26 - 1);
    _InterlockedAnd64((volatile signed __int64 *)(v27[v26] + 48), 0LL);
  }
  while ( (_DWORD)v26 );
LABEL_18:
  if ( v6 )
  {
    v28 = 0LL;
    if ( StaticRescheduleContext->ProcessorCount )
    {
      while ( 1 )
      {
        v29 = StaticRescheduleContext->ProcessorEntries[v28].___u6[0];
        Prcb = StaticRescheduleContext->ProcessorEntries[v28].Prcb;
        if ( (v29 & 0x10) == 0 && ((v29 & 8) == 0 || !Prcb->IdleHalt) )
        {
          goto LABEL_25;
        }
        TargetType = a1->DeferredDispatchInterrupts.TargetType;
        if ( !TargetType )
        {
          a1->DeferredDispatchInterrupts.TargetType = 1;
          a1->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
          goto LABEL_25;
        }
        if ( TargetType == 1 )
        {
          SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
          if ( SingleTargetIndex == Prcb->Number )
          {
            goto LABEL_25;
          }
          a1->DeferredDispatchInterrupts.TargetType = 2;
          v35 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
          v36 = v35 >> 6;
          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned int)v36 )
          {
            if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned int)v36 )
            {
              goto LABEL_49;
            }
            a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v36 + 1;
          }
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v36] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v36] | (1LL << (v35 & 0x3F));
        }
LABEL_49:
        Group = Prcb->Group;
        GroupSetMember = Prcb->GroupSetMember;
        if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count <= (unsigned __int16)Group )
        {
          if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size <= (unsigned __int16)Group )
          {
            goto LABEL_25;
          }
          a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
        }
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= GroupSetMember;
LABEL_25:
        if ( (StaticRescheduleContext->ProcessorEntries[v28].___u6[0] & 2) != 0 )
        {
          EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v28].NewThread, Prcb, 0LL);
        }
        if ( (StaticRescheduleContext->ProcessorEntries[v28].___u6[0] & 4) != 0 )
        {
          SchedulerAssist = (int *)Prcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            if ( a1->SchedulerAssist )
            {
              if ( a1 != Prcb )
              {
                v39 = *SchedulerAssist;
                if ( (v39 & 0x100000) != 0
                  || (v39 & 0x40000) != 0
                  && (unsigned __int8)v39 < StaticRescheduleContext->ProcessorEntries[v28].KickPriority )
                {
                  v40 = HvlpVirtualProcessorsIdentityMapped == 0;
                  v41 = a1->SchedulerAssist;
                  v41[3] = 2;
                  Number = Prcb->Number;
                  if ( v40 )
                  {
                    LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
                  }
                  v41[2] = Number;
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
        if ( (StaticRescheduleContext->ProcessorEntries[v28].___u6[0] & 1) != 0 )
        {
          _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v28].NewThread->KeReferenceCount);
        }
        v28 = (unsigned int)(v28 + 1);
        if ( (unsigned int)v28 >= StaticRescheduleContext->ProcessorCount )
        {
          v15 = v54;
          break;
        }
      }
    }
  }
  if ( v53 )
  {
    v33 = a1->DeferredDispatchInterrupts.TargetType;
    if ( !v33 )
    {
      a1->DeferredDispatchInterrupts.TargetType = 1;
      a1->DeferredDispatchInterrupts.SingleTargetIndex = *(_DWORD *)(a2 + 36);
      goto LABEL_36;
    }
    if ( v33 == 1 )
    {
      v45 = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      if ( v45 == *(_DWORD *)(a2 + 36) )
      {
        goto LABEL_36;
      }
      a1->DeferredDispatchInterrupts.TargetType = 2;
      KeAddProcessorAffinityEx(&a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v45);
    }
    v46 = *(unsigned __int8 *)(a2 + 208);
    v47 = *(_QWORD *)(a2 + 200);
    if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)v46 )
    {
      goto LABEL_71;
    }
    if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)v46 )
    {
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v46 + 1;
LABEL_71:
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v46] |= v47;
    }
  }
LABEL_36:
  if ( (WORD2(xmmword_140FC1C10) & 0x2000) != 0 )
  {
    if ( v48 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v15 + 120));
      EtwTraceParkTransition((struct _KPRCB *)a2, 0, 2);
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v15 + 120));
    }
  }
}
