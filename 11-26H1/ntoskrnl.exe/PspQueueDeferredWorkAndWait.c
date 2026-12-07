/*
 * XREFs of PspQueueDeferredWorkAndWait
 * Callers:
 *     PspConvertSiloToServerSilo
 * Callees:
 *     ExQueueWorkItem
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     PspInitializeServerSiloDeferred
 */

__int64 __fastcall PspQueueDeferredWorkAndWait(__int64 a1, _EJOB *a2)
{
  _WORK_QUEUE_ITEM WorkItem; // [rsp+30h] [rbp-50h] BYREF
  _BYTE Event[32]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v6; // [rsp+70h] [rbp-10h]

  memset(&WorkItem, 0, sizeof(WorkItem));
  memset(Event, 0, sizeof(Event));
  v6 = 0LL;
  if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    return PspInitializeServerSiloDeferred(a2);
  }
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_QWORD *)&v6 = a2;
  *(_QWORD *)&Event[24] = PspInitializeServerSiloDeferred;
  WorkItem.WorkerRoutine = (void (__fastcall *)(void *))PspDeferredWorkerRoutine;
  WorkItem.Parameter = Event;
  DWORD2(v6) = 0;
  WorkItem.List.Flink = 0LL;
  ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
  KeWaitForSingleObject(Event, UserRequest, 0, 0, 0LL);
  return DWORD2(v6);
}
