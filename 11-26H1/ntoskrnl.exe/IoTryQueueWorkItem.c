/*
 * XREFs of IoTryQueueWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     ExTryQueueWorkItemFromIo
 *     IopQueueWorkItemNotInsertedEpilog
 *     IopQueueWorkItemProlog
 */

BOOLEAN IoTryQueueWorkItem(
        PIO_WORKITEM IoWorkItem,
        PIO_WORKITEM_ROUTINE_EX WorkerRoutine,
        WORK_QUEUE_TYPE QueueType,
        PVOID Context)
{
  __int64 *v6; // rax

  v6 = (__int64 *)IopQueueWorkItemProlog(
                    (__int64)IoWorkItem,
                    QueueType,
                    (__int64)WorkerRoutine,
                    (__int64)Context,
                    0LL,
                    0,
                    0);
  if ( (int)ExTryQueueWorkItemFromIo(v6, QueueType, 0xFFFFFFFF) >= 0 )
  {
    return 1;
  }
  IopQueueWorkItemNotInsertedEpilog((__int64)IoWorkItem);
  return 0;
}
