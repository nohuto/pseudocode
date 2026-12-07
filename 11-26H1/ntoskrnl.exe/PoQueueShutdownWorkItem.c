/*
 * XREFs of PoQueueShutdownWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 */

NTSTATUS __stdcall PoQueueShutdownWorkItem(PWORK_QUEUE_ITEM WorkItem)
{
  struct _LIST_ENTRY *v2; // rax
  NTSTATUS v3; // ebx

  ExAcquireFastMutex(&PopShutdownListMutex);
  if ( PopShutdownListAvailable )
  {
    v2 = (struct _LIST_ENTRY *)qword_140F13498;
    if ( *(__int64 **)qword_140F13498 != &PopShutdownQueue )
    {
      __fastfail(3u);
    }
    WorkItem->List.Flink = (struct _LIST_ENTRY *)&PopShutdownQueue;
    WorkItem->List.Blink = v2;
    v2->Flink = &WorkItem->List;
    qword_140F13498 = (__int64)WorkItem;
    v3 = 0;
  }
  else
  {
    v3 = STATUS_SYSTEM_SHUTDOWN;
  }
  KeReleaseGuardedMutex(&PopShutdownListMutex);
  return v3;
}
