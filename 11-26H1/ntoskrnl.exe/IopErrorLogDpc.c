/*
 * XREFs of IopErrorLogDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 */

void __fastcall IopErrorLogDpc(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  if ( Dpc )
  {
    ExFreePoolWithTag(Dpc, 0);
  }
  IopErrorLogWorkItem.Parameter = 0LL;
  IopErrorLogWorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopErrorLogThread;
  IopErrorLogWorkItem.List.Flink = 0LL;
  ExQueueWorkItem(&IopErrorLogWorkItem, DelayedWorkQueue);
}
