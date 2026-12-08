/*
 * XREFs of ?KiAcquireSharedReadyQueueLocksForRescheduleContext@@YAXPEAU_KI_RESCHEDULE_CONTEXT@@@Z
 * Callers:
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     KeYieldProcessorEx
 *     KxWaitForLockOwnerShip
 */

void __fastcall KiAcquireSharedReadyQueueLocksForRescheduleContext(struct _KI_RESCHEDULE_CONTEXT *a1)
{
  _KSHARED_READY_QUEUE *v1; // r9
  unsigned int v3; // esi
  unsigned int ProcessorCount; // r8d
  _KSHARED_READY_QUEUE *v5; // rbx
  __int64 v6; // rax
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rcx
  __int64 v8; // rax
  struct _KLOCK_ENTRY *v9; // rdx
  _KSCHEDULING_GROUP_POLICY v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0;
  while ( 1 )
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
    if ( (KiVelocityFlags & 0x200000) != 0 )
    {
      v8 = v3;
      a1->SharedReadyLockQueues[v8].Queue.Lock = &v5->Lock;
      a1->SharedReadyLockQueues[v8].Queue.Next = 0LL;
      v9 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(
                                    (volatile __int64 *)v5,
                                    (__int64)&a1->SharedReadyLockQueues[v8]);
      if ( !v9 )
      {
        goto LABEL_12;
      }
      KxWaitForLockOwnerShip((__int64)&a1->SharedReadyLockQueues[v8], v9);
      ++v3;
      v1 = v5;
    }
    else
    {
      v10.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)v5, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v10);
        }
        while ( v5->Lock );
      }
LABEL_12:
      ++v3;
      v1 = v5;
    }
  }
}
