/*
 * XREFs of PiProfileUpdateDeviceTree
 * Callers:
 *     PpProfileCancelTransitioningDock
 *     PpProfileCommitTransitioningDock
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

__int64 PiProfileUpdateDeviceTree()
{
  _WORK_QUEUE_ITEM *Pool2; // rax

  Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '  pP');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2->Parameter = Pool2;
  Pool2->WorkerRoutine = (void (__fastcall *)(void *))PiProfileUpdateDeviceTreeWorker;
  Pool2->List.Flink = 0LL;
  ExQueueWorkItem(Pool2, CriticalWorkQueue);
  return 0LL;
}
