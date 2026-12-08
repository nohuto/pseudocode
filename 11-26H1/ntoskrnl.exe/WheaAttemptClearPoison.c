/*
 * XREFs of WheaAttemptClearPoison
 * Callers:
 *     HalpMemoryErrorDeferredHandler
 * Callees:
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     WheapAttemptPhysicalPageOffline
 */

__int64 __fastcall WheaAttemptClearPoison(__int64 a1, char a2, __int64 a3)
{
  _WORK_QUEUE_ITEM WorkItem; // [rsp+40h] [rbp-9h] BYREF
  _KEVENT v5[2]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v6; // [rsp+90h] [rbp+47h]

  memset(v5, 0, sizeof(v5));
  v6 = 0LL;
  memset(&WorkItem, 0, sizeof(WorkItem));
  if ( KeGetCurrentThread()->PreviousMode != 1 )
  {
    return WheapAttemptPhysicalPageOffline((LARGE_INTEGER)a1, a1 >> 12, 0LL, a2, 1, 1, 0, (_WHEA_RECOVERY_CONTEXT *)a3);
  }
  *(_QWORD *)&v5[0].Header.Lock = a1;
  v5[0].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)(a1 >> 12);
  v6 = a3;
  LOBYTE(v5[0].Header.WaitListHead.Blink) = a2;
  *(_WORD *)((char *)&v5[0].Header.WaitListHead.Blink + 1) = 257;
  BYTE3(v5[0].Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(&v5[1], NotificationEvent, 0);
  WorkItem.List.Flink = 0LL;
  WorkItem.WorkerRoutine = (void (__fastcall *)(void *))WheapAttemptPhysicalPageOfflineWorker;
  WorkItem.Parameter = v5;
  ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
  KeWaitForSingleObject(&v5[1], Executive, 0, 0, 0LL);
  return HIDWORD(v5[0].Header.WaitListHead.Blink);
}
