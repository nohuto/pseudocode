/*
 * XREFs of LwDpcWorker @ 0x140171EE0
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x140172308 (LwWorker.c)
 */

void __fastcall LwDpcWorker(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  LwWorker(DeferredContext);
}
