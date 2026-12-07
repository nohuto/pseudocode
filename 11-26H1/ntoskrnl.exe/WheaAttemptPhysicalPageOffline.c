/*
 * XREFs of WheaAttemptPhysicalPageOffline
 * Callers:
 *     HalpMemoryErrorDeferredHandler
 *     HalpPmemErrorDeferredHandler
 *     KiAltContextProcessMcheckAltReturn
 *     KiMcheckAlternateReturn
 *     WheapExecuteRowFailureCheck
 *     WheapPfaMemoryCheck
 *     WheapPredictiveFailureAnalysis
 * Callees:
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     WheapAttemptPhysicalPageOffline
 */

__int64 __fastcall WheaAttemptPhysicalPageOffline(struct _LIST_ENTRY *a1, char a2, char a3, char a4, __int64 a5)
{
  unsigned __int64 v7; // rcx
  _WORK_QUEUE_ITEM WorkItem; // [rsp+40h] [rbp-11h] BYREF
  _KEVENT v10[2]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+90h] [rbp+3Fh]

  v11 = 0LL;
  memset(v10, 0, sizeof(v10));
  v7 = (unsigned __int64)(unsigned int)a1 << 12;
  memset(&WorkItem, 0, sizeof(WorkItem));
  if ( KeGetCurrentThread()->PreviousMode != 1 || a4 )
  {
    return WheapAttemptPhysicalPageOffline((LARGE_INTEGER)v7, (unsigned __int64)a1, 0LL, a2, a3, 0, a4, a5);
  }
  *(_QWORD *)&v10[0].Header.Lock = v7;
  v10[0].Header.WaitListHead.Flink = a1;
  BYTE1(v10[0].Header.WaitListHead.Blink) = a3;
  v11 = a5;
  LOBYTE(v10[0].Header.WaitListHead.Blink) = a2;
  WORD1(v10[0].Header.WaitListHead.Blink) = 0;
  KeInitializeEvent(&v10[1], NotificationEvent, 0);
  WorkItem.List.Flink = 0LL;
  WorkItem.WorkerRoutine = (void (__fastcall *)(void *))WheapAttemptPhysicalPageOfflineWorker;
  WorkItem.Parameter = v10;
  ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
  KeWaitForSingleObject(&v10[1], Executive, 0, 0, 0LL);
  return HIDWORD(v10[0].Header.WaitListHead.Blink);
}
