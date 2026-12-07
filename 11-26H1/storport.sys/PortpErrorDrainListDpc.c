/*
 * XREFs of PortpErrorDrainListDpc
 * Callers:
 *     <none>
 * Callees:
 *     PortTraceErrorDrainList
 */

void __fastcall PortpErrorDrainListDpc(_KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  PortTraceErrorDrainList(*((PVOID *)DeferredContext + 1), (PSLIST_HEADER)DeferredContext + 4);
  _InterlockedDecrement((volatile signed __int32 *)DeferredContext + 21);
}
