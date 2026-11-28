/*
 * XREFs of IppBatchDpcWorker @ 0x140191CC0
 * Callers:
 *     <none>
 * Callees:
 *     IppBatchDpcRecvWorker @ 0x140191BDC (IppBatchDpcRecvWorker.c)
 *     IppBatchDpcSendWorker @ 0x140191C20 (IppBatchDpcSendWorker.c)
 */

void __fastcall IppBatchDpcWorker(
        struct _KDPC *Dpc,
        _BYTE *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  IppBatchDpcSendWorker((__int64)DeferredContext);
  IppBatchDpcRecvWorker((__int64)DeferredContext);
  *DeferredContext = 0;
}
