/*
 * XREFs of PpmWmiIdleAccountingProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

void PpmWmiIdleAccountingProcedure()
{
  _WORK_QUEUE_ITEM *Pool2; // rax

  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'eldi');
  if ( Pool2 )
  {
    Pool2->Parameter = Pool2;
    Pool2->WorkerRoutine = (void (__fastcall *)(void *))PpmWmiIdleAccountingWork;
    Pool2->List.Flink = 0LL;
    ExQueueWorkItem(Pool2, DelayedWorkQueue);
  }
}
