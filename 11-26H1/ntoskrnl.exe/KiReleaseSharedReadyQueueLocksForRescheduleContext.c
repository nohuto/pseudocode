/*
 * XREFs of ?KiReleaseSharedReadyQueueLocksForRescheduleContext@@YAXPEAU_KI_RESCHEDULE_CONTEXT@@@Z
 * Callers:
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     KiWakeAddressAll
 *     KxWaitForLockChainValid
 */

void __fastcall KiReleaseSharedReadyQueueLocksForRescheduleContext(struct _KI_RESCHEDULE_CONTEXT *a1)
{
  _KSHARED_READY_QUEUE *v1; // r9
  unsigned int i; // ebp
  unsigned int ProcessorCount; // r8d
  _KSHARED_READY_QUEUE *v5; // rbx
  __int64 v6; // rax
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rcx
  char *v8; // rsi
  __int64 v9; // rcx
  volatile __int64 *v10; // rcx
  unsigned __int64 *volatile Lock; // rax
  signed __int32 v12[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = 0LL;
  for ( i = 0; ; ++i )
  {
    ProcessorCount = a1->ProcessorCount;
    v5 = 0LL;
    v6 = 0LL;
    if ( !(_BYTE)ProcessorCount )
    {
      break;
    }
    do
    {
      SharedReadyQueue = a1->ProcessorEntries[v6].SharedReadyQueue;
      if ( SharedReadyQueue > v1 && (!v5 || SharedReadyQueue < v5) )
      {
        v5 = a1->ProcessorEntries[v6].SharedReadyQueue;
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < ProcessorCount );
    if ( !v5 )
    {
      break;
    }
    if ( (KiVelocityFlags & 0x200000) == 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)v5, 0LL);
      goto LABEL_16;
    }
    v8 = (char *)a1 + 16 * i;
    _m_prefetchw(v8 + 176);
    v9 = *((_QWORD *)v8 + 22);
    if ( !v9 )
    {
      if ( v8 + 176 == (char *)_InterlockedCompareExchange64(
                                 (volatile signed __int64 *)a1->SharedReadyLockQueues[i].Queue.Lock,
                                 0LL,
                                 (signed __int64)(v8 + 176)) )
      {
        goto LABEL_16;
      }
      v9 = KxWaitForLockChainValid((_KLOCK_QUEUE_HANDLE *)(v8 + 176));
    }
    *((_QWORD *)v8 + 22) = 0LL;
    v10 = (volatile __int64 *)(v9 + 8);
    Lock = a1->SharedReadyLockQueues[i].Queue.Lock;
    if ( (((unsigned __int8)Lock ^ (unsigned __int8)_InterlockedExchange64(v10, (__int64)Lock)) & 4) != 0 )
    {
      _InterlockedOr(v12, 0);
      KiWakeAddressAll((unsigned __int64)v10);
    }
LABEL_16:
    v1 = v5;
  }
}
