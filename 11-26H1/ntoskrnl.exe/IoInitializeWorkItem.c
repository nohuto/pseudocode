/*
 * XREFs of IoInitializeWorkItem
 * Callers:
 *     ?ExpLookasideMgrWorkerSetAllocate@@YAJPEAU_EXP_LOOKASIDE_MGR_WORKER_SET@@PEAU_EXP_LOOKASIDE_MGR@@KK@Z
 *     DifIoInitializeWorkItemWrapper
 *     IovAllocateWorkItem
 * Callees:
 *     <none>
 */

void __stdcall IoInitializeWorkItem(PVOID IoObject, PIO_WORKITEM IoWorkItem)
{
  if ( (unsigned __int16)(*(_WORD *)IoObject - 3) > 1u )
  {
    KeBugCheckEx(0xE4u, 3uLL, (ULONG_PTR)IoWorkItem, (ULONG_PTR)IoObject, 0LL);
  }
  IoWorkItem->Type = 1;
  IoWorkItem->IoObject = IoObject;
  IoWorkItem->WorkOnBehalfThread = 0LL;
  IoWorkItem->InsertTime = 0LL;
  IoWorkItem->QueueType = MaximumWorkQueue;
  IoWorkItem->WorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopProcessWorkItem;
  IoWorkItem->WorkItem.Parameter = IoWorkItem;
  IoWorkItem->WorkItem.List.Flink = 0LL;
}
