/*
 * XREFs of KiAddThreadToPrcbQueue
 * Callers:
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiGroupSchedulingGenerationEnd
 *     KiTransitionSchedulingGroupGeneration
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeAcquireSpinLockAtDpcLevel
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiArmForceParkDutyCyclingForSharedReadyQueue
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueDpc
 *     KiIsThreadExemptFromForcePark
 *     KiReadGuestSchedulerAssistPriority
 *     KiScheduleSoftParkElectionIfNecessary
 *     KxReleaseSpinLock
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 */

int *__fastcall KiAddThreadToPrcbQueue(struct _KPRCB *a1, __int64 a2, int a3, int a4, char a5, int *a6)
{
  __int64 v7; // r15
  unsigned __int64 SharedReadyQueueMask; // rcx
  _WORD *v11; // rdx
  int v12; // r14d
  __int64 Group; // rax
  __int64 v14; // rdx
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rbx
  _LIST_ENTRY *v16; // rsi
  struct _KLOCK_ENTRY *v17; // rdx
  struct _LIST_ENTRY *v18; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *v21; // rdx
  _LIST_ENTRY *v22; // rcx
  struct _LIST_ENTRY *v23; // rax
  unsigned int v24; // ecx
  __int64 v25; // rax
  _KSHARED_READY_QUEUE *v26; // rbx
  unsigned int v27; // ecx
  unsigned int v28; // eax
  __int64 v29; // rax
  _WORD *v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // esi
  struct _LIST_ENTRY *v33; // rax
  unsigned int ReadyThreadCount; // ecx
  __int64 v35; // rax
  unsigned int v36; // ecx
  unsigned int v37; // eax
  __int64 v38; // rax
  _WORD *v39; // rcx
  __int64 v40; // rcx
  unsigned int v41; // esi
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 Next; // rcx
  volatile __int64 *v45; // rcx
  unsigned __int8 Lock; // al
  int *result; // rax
  bool v48; // bl
  _QWORD *v49; // rax
  _QWORD *v50; // rdx
  __int64 v51; // rcx
  _KLOCK_QUEUE_HANDLE v52[2]; // [rsp+30h] [rbp-38h] BYREF
  _KSCHEDULING_GROUP_POLICY v53; // [rsp+78h] [rbp+10h] BYREF

  v7 = a3;
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(a2 + 968), 0x40000u);
  }
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0
    && (unsigned int)KiReadGuestSchedulerAssistPriority((struct _KTHREAD *)a2, 0LL) != *(_DWORD *)(a2 + 1024) )
  {
    v48 = 0;
    KeAcquireSpinLockAtDpcLevel(&KiUpdateVpThreadPriorityLock);
    v49 = (_QWORD *)(a2 + 1008);
    if ( *(_QWORD *)(a2 + 1008) == 1LL )
    {
      v50 = (_QWORD *)qword_140F27F98;
      v48 = KiUpdateVpThreadPriorityListHead == (_QWORD)&KiUpdateVpThreadPriorityListHead;
      if ( *(__int64 **)qword_140F27F98 != &KiUpdateVpThreadPriorityListHead )
      {
        goto LABEL_15;
      }
      *v49 = &KiUpdateVpThreadPriorityListHead;
      *(_QWORD *)(a2 + 1016) = v50;
      *v50 = v49;
      qword_140F27F98 = a2 + 1008;
    }
    KxReleaseSpinLock(&KiUpdateVpThreadPriorityLock);
    if ( v48 )
    {
      KiInsertQueueDpc((ULONG_PTR)&KiUpdateVpThreadPriorityDpc, 0LL, 0LL, 0LL, 0);
    }
  }
  if ( (*(_DWORD *)(a2 + 120) & 0x2000) != 0 && (SharedReadyQueueMask = a1->SharedReadyQueueMask) != 0 )
  {
    v11 = *(_WORD **)(a2 + 576);
    v12 = 0;
    Group = a1->Group;
    if ( (unsigned __int16)Group >= *v11 )
    {
      v14 = 0LL;
    }
    else
    {
      v14 = *(_QWORD *)&v11[4 * Group + 4];
    }
    if ( (SharedReadyQueueMask & v14) == SharedReadyQueueMask && !a5 )
    {
      SharedReadyQueue = a1->SharedReadyQueue;
      v16 = &SharedReadyQueue->ReadyListHead[v7];
      v52[0].LockQueue = 0LL;
      if ( (KiVelocityFlags & 0x200000) != 0 )
      {
        v52[0].LockQueue.Lock = &SharedReadyQueue->Lock;
        v52[0].LockQueue.Next = 0LL;
        v17 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)SharedReadyQueue, (__int64)v52);
        if ( v17 )
        {
          KxWaitForLockOwnerShip((__int64)v52, v17);
        }
      }
      else
      {
        v53.Value = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v53);
          }
          while ( SharedReadyQueue->Lock );
        }
      }
      v18 = (struct _LIST_ENTRY *)(a2 + 216);
      if ( !a4 )
      {
        Blink = v16->Blink;
        if ( Blink->Flink != v16 )
        {
          goto LABEL_15;
        }
        v18->Flink = v16;
        *(_QWORD *)(a2 + 224) = Blink;
        Blink->Flink = v18;
        v16->Blink = v18;
LABEL_45:
        SharedReadyQueue->ReadySummary |= 1 << v7;
        *(_DWORD *)(a2 + 536) |= 0x80000000;
        ReadyThreadCount = SharedReadyQueue->ReadyThreadCount;
        SharedReadyQueue->ReadyThreadCount = ReadyThreadCount + 1;
        if ( !ReadyThreadCount )
        {
          _InterlockedOr64(
            (volatile signed __int64 *)&SharedReadyQueue->SubNode->StealableSharedReadyQueues,
            SharedReadyQueue->Affinity);
        }
        v35 = *(unsigned int *)(a2 + 84);
        *(_DWORD *)(a2 + 1784) = v35;
        SharedReadyQueue->ReadyQueueExpectedRunTime += v35;
        v36 = *(_DWORD *)(a2 + 84);
        *(_BYTE *)(a2 + 1828) = *(_BYTE *)(a2 + 516);
        *(_DWORD *)(a2 + 1788) = v36;
        v37 = *(_DWORD *)(a2 + 80);
        if ( v37 <= v36 )
        {
          v37 = v36;
        }
        *(_BYTE *)(a2 + 1830) = v37 >= KiDynamicHeteroCpuPolicyExpectedCycles;
        *(_BYTE *)(a2 + 1829) = *(_BYTE *)(a2 + 517);
        v38 = SharedReadyQueue->Group;
        *(_OWORD *)(a2 + 1800) = 0LL;
        v39 = *(_WORD **)(a2 + 576);
        *(_WORD *)(a2 + 1808) = v38;
        if ( (unsigned __int16)v38 >= *v39 )
        {
          v40 = 0LL;
        }
        else
        {
          v40 = *(_QWORD *)&v39[4 * v38 + 4];
        }
        *(_QWORD *)(a2 + 1800) = v40;
        if ( *(_DWORD *)(a2 + 1788) > (unsigned int)KeSoftParkedQueueThreshold )
        {
          *(_DWORD *)(a2 + 1788) = KeSoftParkedQueueThreshold;
        }
        v41 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&SharedReadyQueue->SoftParkElectionLock, 0LL) )
        {
          do
          {
            if ( (++v41 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v41);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( SharedReadyQueue->SoftParkElectionLock );
        }
        *(_QWORD *)(a2 + 1792) = SharedReadyQueue->SoftParkElectionGeneration;
        ++SharedReadyQueue->SoftParkElectionThreadCount;
        SharedReadyQueue->SoftParkElectionRunTime += *(unsigned int *)(a2 + 1788);
        SharedReadyQueue->SoftParkElectionAffinityStats.AffinitySummary |= *(_QWORD *)(a2 + 1800);
        v42 = *(unsigned __int8 *)(a2 + 1829)
            + 8 * (*(unsigned __int8 *)(a2 + 1830) + 2LL * *(unsigned __int8 *)(a2 + 1828));
        SharedReadyQueue->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v42] += *(unsigned int *)(a2 + 1788);
        if ( KeSoftParkedQueueThreshold )
        {
          if ( SharedReadyQueue->SoftParkElectionRunTime > (unsigned int)KeSoftParkedQueueThreshold )
          {
            v43 = *(_QWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28
                                               + 64 * (unsigned __int64)SharedReadyQueue->Group
                                               + SharedReadyQueue->LowProcIndex)]
                            + 192);
            if ( (~*(_QWORD *)(v43 + 80) & *(_QWORD *)(v43 + 96)) != 0LL && !SharedReadyQueue->SoftParkElectionScheduled )
            {
              SharedReadyQueue->SoftParkElectionScheduled = 1;
              KiInsertQueueDpc((ULONG_PTR)&SharedReadyQueue->SoftParkElectionDpc, 0LL, 0LL, 0LL, 0);
            }
          }
        }
        _InterlockedAnd64((volatile signed __int64 *)&SharedReadyQueue->SoftParkElectionLock, 0LL);
        if ( KiForceParkingConfiguration && (a1->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark(a2) )
        {
          KiArmForceParkDutyCyclingForSharedReadyQueue((__int64)a1, (__int64)SharedReadyQueue);
        }
        if ( (KiVelocityFlags & 0x200000) != 0 )
        {
          _m_prefetchw(v52);
          Next = (__int64)v52[0].LockQueue.Next;
          if ( v52[0].LockQueue.Next )
          {
            goto LABEL_70;
          }
          if ( (_KLOCK_QUEUE_HANDLE *)_InterlockedCompareExchange64(
                                        (volatile signed __int64 *)v52[0].LockQueue.Lock,
                                        0LL,
                                        (signed __int64)v52) != v52 )
          {
            Next = KxWaitForLockChainValid(v52);
LABEL_70:
            v52[0].LockQueue.Next = 0LL;
            v45 = (volatile __int64 *)(Next + 8);
            Lock = (unsigned __int8)v52[0].LockQueue.Lock;
            if ( ((Lock ^ (unsigned __int8)_InterlockedExchange64(v45, (__int64)v52[0].LockQueue.Lock)) & 4) != 0 )
            {
              KeWakeAddressAll((unsigned __int64)v45);
            }
          }
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
        }
        v12 = 1;
        goto LABEL_73;
      }
      Flink = v16->Flink;
      if ( v16->Flink->Blink == v16 )
      {
        v18->Flink = Flink;
        *(_QWORD *)(a2 + 224) = v16;
        Flink->Blink = v18;
        v16->Flink = v18;
        _bittestandreset(&a1->AffinitizedSelectionMask, v7);
        goto LABEL_45;
      }
LABEL_15:
      __fastfail(3u);
    }
  }
  else
  {
    v12 = 0;
  }
  v21 = (struct _LIST_ENTRY *)(a2 + 216);
  v22 = &a1->DispatcherReadyListHead[v7];
  if ( a4 )
  {
    v33 = v22->Flink;
    if ( v22->Flink->Blink != v22 )
    {
      goto LABEL_15;
    }
    v21->Flink = v33;
    *(_QWORD *)(a2 + 224) = v22;
    v33->Blink = v21;
    v22->Flink = v21;
    _bittestandset(&a1->AffinitizedSelectionMask, v7);
  }
  else
  {
    v23 = v22->Blink;
    if ( v23->Flink != v22 )
    {
      goto LABEL_15;
    }
    v21->Flink = v22;
    *(_QWORD *)(a2 + 224) = v23;
    v23->Flink = v21;
    v22->Blink = v21;
  }
  a1->ReadySummary |= 1 << v7;
  v24 = a1->ReadyThreadCount;
  a1->ReadyThreadCount = v24 + 1;
  if ( !v24 && !a1->ScbQueue.Root )
  {
    _InterlockedOr64((volatile signed __int64 *)&a1->SchedulerSubNode->StealableLocalReadyQueues, a1->GroupSetMember);
  }
  v25 = *(unsigned int *)(a2 + 84);
  *(_DWORD *)(a2 + 1784) = v25;
  a1->ReadyQueueExpectedRunTime += v25;
  v26 = a1->SharedReadyQueue;
  v27 = *(_DWORD *)(a2 + 84);
  *(_BYTE *)(a2 + 1828) = *(_BYTE *)(a2 + 516);
  *(_DWORD *)(a2 + 1788) = v27;
  v28 = *(_DWORD *)(a2 + 80);
  if ( v28 <= v27 )
  {
    v28 = v27;
  }
  *(_BYTE *)(a2 + 1830) = v28 >= KiDynamicHeteroCpuPolicyExpectedCycles;
  *(_BYTE *)(a2 + 1829) = *(_BYTE *)(a2 + 517);
  v29 = v26->Group;
  *(_OWORD *)(a2 + 1800) = 0LL;
  v30 = *(_WORD **)(a2 + 576);
  *(_WORD *)(a2 + 1808) = v29;
  if ( (unsigned __int16)v29 >= *v30 )
  {
    v31 = 0LL;
  }
  else
  {
    v31 = *(_QWORD *)&v30[4 * v29 + 4];
  }
  *(_QWORD *)(a2 + 1800) = v31;
  if ( *(_DWORD *)(a2 + 1788) > (unsigned int)KeSoftParkedQueueThreshold )
  {
    *(_DWORD *)(a2 + 1788) = KeSoftParkedQueueThreshold;
  }
  v32 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&v26->SoftParkElectionLock, 0LL) )
  {
    do
    {
      if ( (++v32 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v32);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( v26->SoftParkElectionLock );
  }
  *(_QWORD *)(a2 + 1792) = v26->SoftParkElectionGeneration;
  ++v26->SoftParkElectionThreadCount;
  v26->SoftParkElectionRunTime += *(unsigned int *)(a2 + 1788);
  v26->SoftParkElectionAffinityStats.AffinitySummary |= *(_QWORD *)(a2 + 1800);
  v51 = *(unsigned __int8 *)(a2 + 1829) + 8 * (*(unsigned __int8 *)(a2 + 1830) + 2LL * *(unsigned __int8 *)(a2 + 1828));
  v26->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v51] += *(unsigned int *)(a2 + 1788);
  KiScheduleSoftParkElectionIfNecessary(v26);
  _InterlockedAnd64((volatile signed __int64 *)&v26->SoftParkElectionLock, 0LL);
  if ( KiForceParkingConfiguration && (a1->IdleState & 0x20) != 0 && !KiIsThreadExemptFromForcePark(a2) )
  {
    KiArmForceParkDutyCyclingForLocalReadyQueue(a1);
  }
LABEL_73:
  result = a6;
  *a6 = v12;
  return result;
}
