/*
 * XREFs of LongCapTraceDpc
 * Callers:
 *     <none>
 * Callees:
 *     QueueCapWork
 */

void __fastcall LongCapTraceDpc(_KDPC *Dpc, PVOID *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  QueueCapWork(
    DeferredContext,
    (__int64)(DeferredContext + 116),
    (__int64)&PPM_ETW_LONG_CAP_INFO,
    (__int64)&PPM_ETW_LONG_CAP_INFO_HV);
}
