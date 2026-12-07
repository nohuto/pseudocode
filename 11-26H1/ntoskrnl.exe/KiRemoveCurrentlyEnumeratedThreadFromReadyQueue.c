/*
 * XREFs of KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 * Callers:
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     ?KiAdvanceReadyQueueEnumeratorToNextList@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     ?KiResortScbQueue@@YAEPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiUpdateLocalReadyQueueStatisticsOnRemoval
 */

void __fastcall KiRemoveCurrentlyEnumeratedThreadFromReadyQueue(__int64 a1, __int64 a2)
{
  unsigned int v3; // esi
  struct _KPRCB *v5; // rbx
  int v6; // ecx
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rbx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rbp
  _QWORD *v19; // rax
  _QWORD *v20; // rcx
  int v21; // ecx
  char v22; // al
  __int64 v23; // rax

  v3 = *(unsigned __int8 *)(a1 + 8);
  v5 = *(struct _KPRCB **)(a1 + 48LL * *(unsigned __int8 *)(a1 + 10) + 48);
  if ( *(_BYTE *)(a1 + 13) == 2 )
  {
    v16 = *(_QWORD *)(a1 + 32);
    v17 = a2 + 216;
    v18 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a2 + 216) == v16 && *(_QWORD *)(a2 + 224) == v16 )
    {
      KiAdvanceReadyQueueEnumeratorToNextList((struct _KI_READY_QUEUE_ENUMERATOR *)a1);
    }
    else
    {
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
    }
    if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(a2 + 968), 0xFFFBFFFF);
    }
    v19 = *(_QWORD **)v17;
    if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 )
    {
      goto LABEL_27;
    }
    v20 = *(_QWORD **)(a2 + 224);
    if ( *v20 != v17 )
    {
      goto LABEL_27;
    }
    *v20 = v19;
    v19[1] = v20;
    if ( v20 != v19
      || (v21 = *(unsigned __int16 *)(v18 + 136) ^ (1 << v3),
          v22 = *(_BYTE *)(v18 + 128) & 3,
          *(_WORD *)(v18 + 136) = v21,
          v22 != 1) )
    {
LABEL_53:
      *(_DWORD *)(a2 + 116) &= ~0x2000u;
      *(_QWORD *)(a2 + 944) = 0LL;
      return;
    }
    if ( (_WORD)v21 )
    {
LABEL_52:
      KiResortScbQueue(v5, (struct _KSCB *)v18, 1);
      goto LABEL_53;
    }
    v23 = *(_QWORD *)(v18 + 424);
    if ( (*(_BYTE *)(v18 + 432) & 1) != 0 )
    {
      if ( !v23 )
      {
        goto LABEL_55;
      }
      v23 ^= v18 + 424;
    }
    if ( v23 )
    {
      goto LABEL_52;
    }
LABEL_55:
    KiRemoveSchedulingGroupQueue(v5, (struct _KSCB *)v18, 1);
    goto LABEL_53;
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
  v6 = *(unsigned __int8 *)(a1 + 12);
  if ( *(_BYTE *)(a1 + 12) )
  {
    if ( v6 != 1 )
    {
      return;
    }
    if ( ((*(unsigned __int8 *)(a1 + 11) - 1) & *(unsigned __int8 *)(a1 + 11)) != 0 )
    {
      _bittestandset(&v5->AffinitizedSelectionMask, v3);
    }
    SharedReadyQueue = v5->SharedReadyQueue;
    if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(a2 + 968), 0xFFFBFFFF);
    }
    v8 = *(_QWORD **)(a2 + 216);
    if ( v8[1] == a2 + 216 )
    {
      v9 = *(_QWORD **)(a2 + 224);
      if ( *v9 == a2 + 216 )
      {
        *v9 = v8;
        v8[1] = v9;
        if ( v9 == v8 )
        {
          SharedReadyQueue->ReadySummary &= ~(1 << v3);
        }
        if ( SharedReadyQueue->ReadyThreadCount-- == 1 )
        {
          _InterlockedAnd64(
            (volatile signed __int64 *)&SharedReadyQueue->SubNode->StealableSharedReadyQueues,
            ~SharedReadyQueue->Affinity);
        }
        SharedReadyQueue->ReadyQueueExpectedRunTime -= *(unsigned int *)(a2 + 1784);
        if ( *(_QWORD *)(a2 + 1792) == SharedReadyQueue->SoftParkElectionGeneration )
        {
          v11 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&SharedReadyQueue->SoftParkElectionLock, 0LL) )
          {
            do
            {
              if ( (++v11 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v11);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( SharedReadyQueue->SoftParkElectionLock );
          }
          if ( *(_QWORD *)(a2 + 1792) == SharedReadyQueue->SoftParkElectionGeneration )
          {
            --SharedReadyQueue->SoftParkElectionThreadCount;
            SharedReadyQueue->SoftParkElectionRunTime -= *(unsigned int *)(a2 + 1788);
            if ( !SharedReadyQueue->SoftParkElectionThreadCount )
            {
              SharedReadyQueue->SoftParkElectionAffinityStats.AffinitySummary = 0LL;
            }
            v12 = *(unsigned __int8 *)(a2 + 1829)
                + 8 * (*(unsigned __int8 *)(a2 + 1830) + 2LL * *(unsigned __int8 *)(a2 + 1828));
            SharedReadyQueue->SoftParkElectionHeteroStats.ExpectedRuntimeByClass[0][0][v12] -= *(unsigned int *)(a2 + 1788);
          }
          _InterlockedAnd64((volatile signed __int64 *)&SharedReadyQueue->SoftParkElectionLock, 0LL);
        }
        return;
      }
    }
LABEL_27:
    __fastfail(3u);
  }
  if ( ((*(unsigned __int8 *)(a1 + 11) - 1) & *(unsigned __int8 *)(a1 + 11)) != 0 )
  {
    _bittestandreset(&v5->AffinitizedSelectionMask, v3);
  }
  v13 = a2 + 216;
  if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
  {
    _InterlockedAnd(*(volatile signed __int32 **)(a2 + 968), 0xFFFBFFFF);
  }
  v14 = *(_QWORD **)v13;
  if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
  {
    goto LABEL_27;
  }
  v15 = *(_QWORD **)(a2 + 224);
  if ( *v15 != v13 )
  {
    goto LABEL_27;
  }
  *v15 = v14;
  v14[1] = v15;
  if ( v15 == v14 )
  {
    v5->ReadySummary &= ~(1 << v3);
  }
  KiUpdateLocalReadyQueueStatisticsOnRemoval((__int64)v5, a2);
}
