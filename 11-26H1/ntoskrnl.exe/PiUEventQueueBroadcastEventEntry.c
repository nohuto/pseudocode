/*
 * XREFs of PiUEventQueueBroadcastEventEntry
 * Callers:
 *     PiUEventProcessBroadcastNotifications
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeReleaseGuardedMutex
 *     PiUEventCoalesceBroadcastEvents
 */

void __fastcall PiUEventQueueBroadcastEventEntry(__int64 a1)
{
  bool v2; // di
  __int64 *v3; // rax
  _WORK_QUEUE_ITEM *Pool2; // rax

  ExAcquireFastMutex(&PiUEventBroadcastEventQueueLock);
  v2 = PiUEventBroadcastEventQueue == &PiUEventBroadcastEventQueue;
  PiUEventCoalesceBroadcastEvents(a1);
  *(_BYTE *)(a1 + 16) = 1;
  v3 = (__int64 *)qword_140F85A48;
  if ( *(PVOID **)qword_140F85A48 != &PiUEventBroadcastEventQueue )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = &PiUEventBroadcastEventQueue;
  *(_QWORD *)(a1 + 8) = v3;
  *v3 = a1;
  qword_140F85A48 = a1;
  KeReleaseGuardedMutex(&PiUEventBroadcastEventQueueLock);
  if ( v2 )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'YpnP');
    if ( Pool2 )
    {
      Pool2->Parameter = Pool2;
      Pool2->WorkerRoutine = (void (__fastcall *)(void *))PiUEventBroadcastEventWorker;
      Pool2->List.Flink = 0LL;
      ExQueueWorkItem(Pool2, BackgroundWorkQueue);
    }
  }
}
