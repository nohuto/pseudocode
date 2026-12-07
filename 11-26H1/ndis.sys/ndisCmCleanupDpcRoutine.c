/*
 * XREFs of ndisCmCleanupDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ndisCmCleanupDpcRoutine(
        _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( !_InterlockedCompareExchange(&dword_1401252B8, 1, 0) )
  {
    ExQueueWorkItem(&stru_1401249B8, CustomPriorityWorkQueue|BackgroundWorkQueue|0x8);
  }
}
