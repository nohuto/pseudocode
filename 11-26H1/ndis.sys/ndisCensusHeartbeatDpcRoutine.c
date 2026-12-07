/*
 * XREFs of ndisCensusHeartbeatDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ndisCensusHeartbeatDpcRoutine(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( IoWorkItem )
  {
    if ( !_InterlockedCompareExchange(&dword_140124FD8, 1, 0) )
    {
      IoQueueWorkItem(IoWorkItem, ndisCensusHeartbeatIoWorker, DelayedWorkQueue, 0LL);
    }
  }
}
