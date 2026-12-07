/*
 * XREFs of ndisEmptyPeriodicReceivesQueue
 * Callers:
 *     ?ndisBindUnbindPeriodicReceives@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_M_PERIODIC_RECEIVE_ACTION@@@Z
 * Callees:
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ndisDoPeriodicReceivesIndication
 *     ndisTracePeriodicReceivesEnd
 *     ndisTracePeriodicReceivesStart
 */

struct _KTHREAD *__fastcall ndisEmptyPeriodicReceivesQueue(struct _NDIS_MINIPORT_BLOCK *a1, char a2)
{
  struct _NET_BUFFER_LIST *QueuedHead; // rdi
  struct _KTHREAD *result; // rax
  int NumMQueuedNbls; // ecx
  __int64 Clock; // rsi
  unsigned int v7; // edi
  __int64 v8; // rax

  QueuedHead = a1->PeriodicReceiveQueue.QueuedHead;
  result = 0LL;
  if ( QueuedHead )
  {
    NumMQueuedNbls = a1->PeriodicReceiveQueue.NumMQueuedNbls;
    a1->PeriodicReceiveQueue.TrackingDequeued += NumMQueuedNbls;
    a1->PeriodicReceiveQueue.QueuedHead = 0LL;
    a1->PeriodicReceiveQueue.QueuedTail = 0LL;
    a1->PeriodicReceiveQueue.NumMQueuedNbls = 0;
    if ( a2 )
    {
      a1->PeriodicReceiveQueue.TrackingEmptied += NumMQueuedNbls;
      a1->PeriodicReceiveQueue.LockThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
      ndisReturnNetBufferListsInternal((struct _NDIS_FILTER_BLOCK *)a1, QueuedHead, 0, 0LL);
    }
    else
    {
      a1->PeriodicReceiveQueue.NumNblsDequeued += NumMQueuedNbls;
      a1->PeriodicReceiveQueue.LockThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
      if ( BYTE1(dword_140125028) )
      {
        ndisTracePeriodicReceivesStart((__int64)a1);
        Clock = WmiGetClock(0LL, 0LL);
        v7 = ndisDoPeriodicReceivesIndication(a1, QueuedHead);
        v8 = WmiGetClock(0LL, 0LL);
        ndisTracePeriodicReceivesEnd((__int64)a1, v8 - Clock, v7);
      }
      else
      {
        ndisDoPeriodicReceivesIndication(a1, QueuedHead);
      }
    }
    KeAcquireSpinLockAtDpcLevel(&a1->PeriodicReceiveQueue.SpinLock);
    result = KeGetCurrentThread();
    a1->PeriodicReceiveQueue.LockThread = result;
  }
  else
  {
    a1->PeriodicReceiveQueue.QueuedHead = 0LL;
    a1->PeriodicReceiveQueue.QueuedTail = 0LL;
    a1->PeriodicReceiveQueue.NumMQueuedNbls = 0;
  }
  return result;
}
