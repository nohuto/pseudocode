/*
 * XREFs of IoQueueWorkItemEx
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItemFromIo
 *     IopQueueWorkItemProlog
 */

void __stdcall IoQueueWorkItemEx(
        PIO_WORKITEM IoWorkItem,
        PIO_WORKITEM_ROUTINE_EX WorkerRoutine,
        WORK_QUEUE_TYPE QueueType,
        PVOID Context)
{
  __int64 *v5; // rax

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
