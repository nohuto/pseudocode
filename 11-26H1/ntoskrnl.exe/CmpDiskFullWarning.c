/*
 * XREFs of CmpDiskFullWarning
 * Callers:
 *     CmpLazyWriteWorker
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

void CmpDiskFullWarning()
{
  _WORK_QUEUE_ITEM *Pool2; // rax

  if ( !CmpDiskFullWorkerPopupDisplayed && CmpCannotWriteConfiguration && ExReadyForErrors && CmpProfileLoaded )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '  MC');
    if ( Pool2 )
    {
      CmpDiskFullWorkerPopupDisplayed = 1;
      Pool2->WorkerRoutine = (void (__fastcall *)(void *))CmpDiskFullWarningWorker;
      Pool2->Parameter = Pool2;
      Pool2->List.Flink = 0LL;
      ExQueueWorkItem(Pool2, DelayedWorkQueue);
    }
  }
}
