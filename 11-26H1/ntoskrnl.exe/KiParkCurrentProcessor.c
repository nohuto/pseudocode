/*
 * XREFs of KiParkCurrentProcessor
 * Callers:
 *     KeTransitionProcessorParkState
 *     KiSearchForNewThread
 * Callees:
 *     ?KiCommitRescheduleContextEntry@@YAEPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@KPEAU_SINGLE_LIST_ENTRY@@@Z
 *     EtwTraceParkTransition
 *     EtwTraceScheduleThread
 *     EtwTraceXSchedulerPriorityKickSend
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiAdjustReadyQueueScanOwnerOnParkingChange
 *     KiAdjustRescheduleContextForParking
 *     KiFlushSoftwareInterruptBatch
 *     KiGetCurrentScheduledThreadProcessor
 *     KiInsertDeferredReadyList
 *     KiIsPrcbThread
 *     KiProcessDeferredReadyList
 *     KiProcessScbTracingList
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiStartRescheduleContext
 *     KiTransitionSchedulingGroupGeneration
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 *     KiUpdateThreadPriority
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     memset_0
 */

__int64 __fastcall KiParkCurrentProcessor(struct _KPRCB *a1, __int64 a2, int *a3, int a4, int a5, char a6)
{
  char v6; // r12
  __int64 v8; // rbx
  char v10; // r15
  unsigned __int64 GroupSetMember; // r14
  __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  char v14; // al
  __int64 CurrentScheduledThreadProcessor; // rax
  __int64 v16; // rdx
  struct _KPRCB *v17; // rcx
  __int64 v18; // r8
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rsi
  volatile unsigned int ReadySummary; // r15d
  _KSHARED_READY_QUEUE *v21; // rsi
  struct _KLOCK_ENTRY *v22; // rdx
  volatile signed __int32 *p_SoftParkElectionLock; // r15
  unsigned int v24; // r13d
  _KSCHEDULER_SUBNODE *SubNode; // rax
  unsigned __int64 v26; // rcx
  __int64 Next; // rcx
  volatile __int64 *v28; // rcx
  unsigned __int8 Lock; // al
  _KI_RESCHEDULE_CONTEXT *StaticRescheduleContext; // r14
  int *v31; // r13
  __int64 v32; // rsi
  int v33; // r15d
  __int64 v34; // rax
  __int64 v35; // rcx
  _BYTE *v36; // rcx
  int v37; // ecx
  unsigned __int64 v38; // rdx
  _KSCHEDULING_GROUP_POLICY *v39; // rax
  _KSCHEDULING_GROUP_POLICY *v40; // r8
  __int64 v41; // r13
  char v42; // al
  _KPRCB *Prcb; // rsi
  unsigned __int8 TargetType; // al
  __int64 result; // rax
  unsigned int SingleTargetIndex; // eax
  unsigned int v47; // r8d
  __int64 v48; // rcx
  __int64 Group; // rcx
  unsigned __int64 v50; // rdx
  int v51; // edx
  bool v52; // zf
  _DWORD *SchedulerAssist; // rcx
  __int64 Number; // r15
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rcx
  struct _LIST_ENTRY *v58; // rdx
  struct _LIST_ENTRY *Flink; // r14
  struct _LIST_ENTRY *Blink; // r8
  __int64 p_Blink; // r12
  __int64 v62; // rcx
  __int64 v63; // rcx
  struct _LIST_ENTRY *v64; // rdx
  struct _LIST_ENTRY *v65; // r14
  struct _LIST_ENTRY *v66; // r8
  __int64 v67; // r12
  struct _LIST_ENTRY *v68; // [rsp+30h] [rbp-38h] BYREF
  struct _SINGLE_LIST_ENTRY v69; // [rsp+38h] [rbp-30h] BYREF
  __int64 v70; // [rsp+40h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE v71; // [rsp+48h] [rbp-20h] BYREF
  struct _LIST_ENTRY *v72; // [rsp+B0h] [rbp+48h] BYREF
  char v73; // [rsp+B8h] [rbp+50h]
  int *v74; // [rsp+C0h] [rbp+58h]
  int v75; // [rsp+C8h] [rbp+60h]

  v75 = a4;
  v74 = a3;
  v6 = 0;
  v8 = 0LL;
  LOBYTE(v72) = 0;
  v69.Next = 0LL;
  v70 = 0LL;
  if ( (a1->IdleState & 0x10) == 0 || (v10 = 1, a5 != 3) )
  {
    v10 = 0;
  }
  GroupSetMember = a1->GroupSetMember;
  v73 = v10;
  if ( !v10 )
  {
    _InterlockedXor64((volatile signed __int64 *)(a2 + 80), GroupSetMember);
  }
  KiAdjustReadyQueueScanOwnerOnParkingChange(a1, a2, &v72);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v12 + 120));
  v14 = 48;
  if ( a5 != 3 )
  {
    v14 = 16;
  }
  a1->IdleState |= v14;
  if ( (a1->IdleState & 1) == 0 )
  {
    if ( v10 )
    {
      goto LABEL_12;
    }
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 8), ~GroupSetMember);
  }
  if ( !v10 )
  {
    CurrentScheduledThreadProcessor = KiGetCurrentScheduledThreadProcessor(a1);
    KiUpdateThreadPriority(v17, v16, v18, 63, CurrentScheduledThreadProcessor == v18);
  }
LABEL_12:
  if ( KiGroupSchedulingEnabled )
  {
    KiTransitionSchedulingGroupGeneration(a1, v13, SharedUserData.TickCountQuad, 1, (__int64)&v70);
    v8 = v70;
  }
  SharedReadyQueue = a1->SharedReadyQueue;
  v69.Next = 0LL;
  if ( SharedReadyQueue )
  {
    LODWORD(v68) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&SharedReadyQueue->SoftParkElectionLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v68);
      }
      while ( SharedReadyQueue->SoftParkElectionLock );
    }
  }
  ReadySummary = a1->ReadySummary;
  if ( ReadySummary )
  {
    do
    {
      _BitScanForward((unsigned int *)&v56, ReadySummary);
      LODWORD(v68) = 0;
      v57 = v56;
      v58 = &a1->DispatcherReadyListHead[v57];
      Flink = a1->DispatcherReadyListHead[v57].Flink;
      if ( Flink->Blink != v58 || (Blink = a1->DispatcherReadyListHead[v57].Blink, Blink->Flink != v58) )
      {
LABEL_111:
        __fastfail(3u);
      }
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      ReadySummary &= ReadySummary - 1;
      a1->DispatcherReadyListHead[v57].Blink = v58;
      a1->DispatcherReadyListHead[v57].Flink = v58;
      v68 = Flink;
      do
      {
        p_Blink = (__int64)&Flink[-14].Blink;
        if ( SharedReadyQueue )
        {
          KiUpdateSoftParkElectionStatisticsOnRemoval(SharedReadyQueue, (__int64)&Flink[-14].Blink, 1);
        }
        HIDWORD(Flink[-7].Blink) |= 2u;
        Flink = Flink->Flink;
        KiInsertDeferredReadyList(&v69, p_Blink);
      }
      while ( Flink != v68 );
      v6 = 0;
    }
    while ( ReadySummary );
    a1->ReadySummary = 0;
  }
  if ( SharedReadyQueue )
  {
    _InterlockedAnd64((volatile signed __int64 *)&SharedReadyQueue->SoftParkElectionLock, 0LL);
  }
  a1->ReadyThreadCount = 0;
  a1->ReadyQueueExpectedRunTime = 0LL;
  if ( !a1->ScbQueue.Root )
  {
    _InterlockedAnd64((volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues, ~a1->GroupSetMember);
  }
  if ( !(_BYTE)v72 )
  {
    goto LABEL_47;
  }
  v21 = a1->SharedReadyQueue;
  v71.LockQueue = 0LL;
  if ( (KiVelocityFlags & 0x200000) != 0 )
  {
    v71.LockQueue.Lock = &v21->Lock;
    v71.LockQueue.Next = 0LL;
    v22 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v21, (__int64)&v71);
    if ( v22 )
    {
      KxWaitForLockOwnerShip((__int64)&v71, v22);
    }
  }
  else
  {
    LODWORD(v72) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v21, 0LL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v72);
      }
      while ( v21->Lock );
    }
  }
  p_SoftParkElectionLock = (volatile signed __int32 *)&v21->SoftParkElectionLock;
  if ( v21 )
  {
    LODWORD(v72) = 0;
    while ( _interlockedbittestandset64(p_SoftParkElectionLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)&v72);
      }
      while ( *(_QWORD *)p_SoftParkElectionLock );
    }
  }
  v24 = v21->ReadySummary;
  if ( v24 )
  {
    do
    {
      _BitScanForward((unsigned int *)&v62, v24);
      LODWORD(v72) = 0;
      v63 = v62;
      v64 = &v21->ReadyListHead[v63];
      v65 = v21->ReadyListHead[v63].Flink;
      if ( v65->Blink != v64 )
      {
        goto LABEL_111;
      }
      v66 = v21->ReadyListHead[v63].Blink;
      if ( v66->Flink != v64 )
      {
        goto LABEL_111;
      }
      v66->Flink = v65;
      v65->Blink = v66;
      v24 &= v24 - 1;
      v21->ReadyListHead[v63].Blink = v64;
      v21->ReadyListHead[v63].Flink = v64;
      v72 = v65;
      do
      {
        v67 = (__int64)&v65[-14].Blink;
        if ( v21 )
        {
          KiUpdateSoftParkElectionStatisticsOnRemoval(v21, (__int64)&v65[-14].Blink, 1);
        }
        HIDWORD(v65[-7].Blink) |= 2u;
        v65 = v65->Flink;
        KiInsertDeferredReadyList(&v69, v67);
      }
      while ( v65 != v72 );
      v6 = 0;
    }
    while ( v24 );
    v21->ReadySummary = 0;
  }
  if ( v21 )
  {
    _InterlockedAnd64((volatile signed __int64 *)p_SoftParkElectionLock, 0LL);
  }
  SubNode = v21->SubNode;
  v26 = ~v21->Affinity;
  v21->ReadyThreadCount = 0;
  v21->ReadyQueueExpectedRunTime = 0LL;
  _InterlockedAnd64((volatile signed __int64 *)&SubNode->StealableSharedReadyQueues, v26);
  if ( (KiVelocityFlags & 0x200000) == 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)v21, 0LL);
    goto LABEL_47;
  }
  _m_prefetchw(&v71);
  Next = (__int64)v71.LockQueue.Next;
  if ( v71.LockQueue.Next )
  {
LABEL_45:
    v71.LockQueue.Next = 0LL;
    v28 = (volatile __int64 *)(Next + 8);
    Lock = (unsigned __int8)v71.LockQueue.Lock;
    if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(v28, (__int64)v71.LockQueue.Lock)) & 4) != 0 )
    {
      KeWakeAddressAll((unsigned __int64)v28);
    }
    goto LABEL_47;
  }
  if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                (volatile signed __int64 *)v71.LockQueue.Lock,
                                0LL,
                                (signed __int64)&v71) != &v71 )
  {
    Next = KxWaitForLockChainValid(&v71);
    goto LABEL_45;
  }
LABEL_47:
  if ( !a6 && (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) == 0 && !KiIsPrcbThread(a1->CurrentThread) )
  {
    _interlockedbittestandset((volatile signed __int32 *)(v55 + 120), 0xCu);
  }
  StaticRescheduleContext = a1->StaticRescheduleContext;
  memset_0(StaticRescheduleContext, 0, sizeof(_KI_RESCHEDULE_CONTEXT));
  v31 = v74;
  KiStartRescheduleContext(StaticRescheduleContext, v74, 0LL);
  KiAdjustRescheduleContextForParking(StaticRescheduleContext, a1);
  KiSearchForNewThreadsForRescheduleContext(&StaticRescheduleContext->ProcessorCount, (__int64 *)&v69);
  v32 = 0LL;
  v33 = (WORD2(xmmword_140FC1C10) & 0x400) != 0 ? 3 : 1;
  if ( StaticRescheduleContext->ProcessorCount )
  {
    do
    {
      v6 |= KiCommitRescheduleContextEntry(
              (struct _KI_RESCHEDULE_CONTEXT_ENTRY *)((char *)StaticRescheduleContext->ProcessorEntries
                                                    + 32 * v32
                                                    + 8 * (unsigned int)v32),
              a1,
              v33,
              &v69);
      v32 = (unsigned int)(v32 + 1);
    }
    while ( (unsigned int)v32 < StaticRescheduleContext->ProcessorCount );
    v31 = v74;
    v34 = 16LL;
    v35 = (__int64)StaticRescheduleContext;
  }
  else
  {
    v34 = (__int64)StaticRescheduleContext;
    v35 = 16LL;
  }
  if ( StaticRescheduleContext->IsolationWidth == KiIsolationWidthCore )
  {
    v36 = *(_BYTE **)(*(_QWORD *)(v34 + v35) + 36632LL);
    if ( ++v36[1] >= *v36 )
    {
      v36[1] = 0;
    }
  }
  if ( !v73 )
  {
    _InterlockedDecrement16((volatile signed __int16 *)(MmWriteableSharedUserData + 874));
  }
  v37 = *v31;
  v38 = *(_QWORD *)v31 & 0xFFFFFFFFFFFFFFFEuLL;
  v72 = (struct _LIST_ENTRY *)v38;
  if ( (v37 & 1) == 0 )
  {
    v40 = (_KSCHEDULING_GROUP_POLICY *)&v72;
    LODWORD(v38) = 1;
    goto LABEL_58;
  }
  v39 = *(_KSCHEDULING_GROUP_POLICY **)(v38 + 36632);
  LODWORD(v38) = LOBYTE(v39->Value);
  v40 = v39 + 1;
  while ( (_DWORD)v38 )
  {
LABEL_58:
    v38 = (unsigned int)(v38 - 1);
    _InterlockedAnd64((volatile signed __int64 *)(*(_QWORD *)&v40[v38] + 48LL), 0LL);
  }
  *(_QWORD *)v31 = 0LL;
  if ( !v6 )
  {
    goto LABEL_75;
  }
  v41 = 0LL;
  if ( !StaticRescheduleContext->ProcessorCount )
  {
    goto LABEL_74;
  }
  do
  {
    v42 = StaticRescheduleContext->ProcessorEntries[v41].___u6[0];
    Prcb = StaticRescheduleContext->ProcessorEntries[v41].Prcb;
    if ( (v42 & 0x10) == 0 && ((v42 & 8) == 0 || !Prcb->IdleHalt) )
    {
      goto LABEL_66;
    }
    TargetType = a1->DeferredDispatchInterrupts.TargetType;
    if ( !TargetType )
    {
      a1->DeferredDispatchInterrupts.TargetType = 1;
      a1->DeferredDispatchInterrupts.SingleTargetIndex = Prcb->Number;
      goto LABEL_66;
    }
    if ( TargetType == 1 )
    {
      SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
      if ( SingleTargetIndex == Prcb->Number )
      {
        goto LABEL_66;
      }
      a1->DeferredDispatchInterrupts.TargetType = 2;
      v47 = *((_DWORD *)KiGlobalState + SingleTargetIndex);
      v48 = v47 >> 6;
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned int)v48 )
      {
        goto LABEL_82;
      }
      if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned int)v48 )
      {
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = v48 + 1;
LABEL_82:
        a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[(unsigned int)v48] = a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[v48] | (1LL << (v47 & 0x3F));
      }
    }
    Group = Prcb->Group;
    v50 = Prcb->GroupSetMember;
    if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count > (unsigned __int16)Group )
    {
      goto LABEL_84;
    }
    if ( a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Size > (unsigned __int16)Group )
    {
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count = Group + 1;
LABEL_84:
      a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Bitmap[Group] |= v50;
    }
LABEL_66:
    if ( (StaticRescheduleContext->ProcessorEntries[v41].___u6[0] & 2) != 0 )
    {
      EtwTraceScheduleThread((__int64)StaticRescheduleContext->ProcessorEntries[v41].NewThread, Prcb, 0LL);
    }
    if ( (StaticRescheduleContext->ProcessorEntries[v41].___u6[0] & 4) != 0 )
    {
      if ( Prcb->SchedulerAssist )
      {
        if ( a1->SchedulerAssist )
        {
          if ( a1 != Prcb )
          {
            v51 = *(_DWORD *)Prcb->SchedulerAssist;
            if ( (v51 & 0x100000) != 0
              || (v51 & 0x40000) != 0
              && (unsigned __int8)v51 < StaticRescheduleContext->ProcessorEntries[v41].KickPriority )
            {
              v52 = HvlpVirtualProcessorsIdentityMapped == 0;
              SchedulerAssist = a1->SchedulerAssist;
              SchedulerAssist[3] = 2;
              Number = Prcb->Number;
              if ( v52 )
              {
                LODWORD(Number) = (unsigned __int8)HvlpVirtualProcessorMapping[2 * Number + 1] | ((unsigned __int8)HvlpVirtualProcessorMapping[2 * Number] << 6);
              }
              SchedulerAssist[2] = Number;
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
    if ( (StaticRescheduleContext->ProcessorEntries[v41].___u6[0] & 1) != 0 )
    {
      _InterlockedDecrement16(&StaticRescheduleContext->ProcessorEntries[v41].NewThread->KeReferenceCount);
    }
    v41 = (unsigned int)(v41 + 1);
  }
  while ( (unsigned int)v41 < StaticRescheduleContext->ProcessorCount );
  v8 = v70;
LABEL_74:
  KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
LABEL_75:
  if ( v8 )
  {
    KiProcessScbTracingList(a1, &v70);
  }
  KiProcessDeferredReadyList(a1, &v69, 2u);
  if ( (WORD2(xmmword_140FC1C10) & 0x2000) != 0 )
  {
    return EtwTraceParkTransition(a1, a5, v75);
  }
  return result;
}
