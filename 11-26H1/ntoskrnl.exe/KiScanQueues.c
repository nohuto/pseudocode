/*
 * XREFs of KiScanQueues
 * Callers:
 *     <none>
 * Callees:
 *     KiMcaDeferredRecoveryService
 */

void __fastcall __noreturn KiScanQueues(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KiMcaDeferredRecoveryService(
    *((unsigned int *)DeferredContext + 16),
    DeferredContext[9],
    DeferredContext[10],
    DeferredContext[11],
    DeferredContext[12]);
}
