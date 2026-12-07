/*
 * XREFs of IoQueueWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItemFromIo
 *     IopQueueWorkItemProlog
 */

void __stdcall IoQueueWorkItem(
        PIO_WORKITEM IoWorkItem,
        PIO_WORKITEM_ROUTINE WorkerRoutine,
        WORK_QUEUE_TYPE QueueType,
        PVOID Context)
{
  __int64 *v5; // rax

  IoWorkItem->Type = 0;
  v5 = (__int64 *)IopQueueWorkItemProlog(
                    (__int64)IoWorkItem,
                    QueueType,
                    (__int64)WorkerRoutine,
                    (__int64)Context,
                    0LL,
                    0,
                    0);
  ExQueueWorkItemFromIo(v5, QueueType, 0xFFFFFFFF);
}
