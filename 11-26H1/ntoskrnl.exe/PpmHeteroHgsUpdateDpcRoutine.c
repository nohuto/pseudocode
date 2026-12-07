/*
 * XREFs of PpmHeteroHgsUpdateDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall PpmHeteroHgsUpdateDpcRoutine(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ExQueueWorkItem(&PpmHeteroHgsUpdateWorkItem, CustomPriorityWorkQueue|SuperCriticalWorkQueue|0x10);
}
