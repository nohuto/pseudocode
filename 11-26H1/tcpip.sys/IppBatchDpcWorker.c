/*
 * XREFs of IppBatchDpcWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppBatchDpcRecvWorker
 *     IppBatchDpcSendWorker
 */

void __fastcall IppBatchDpcWorker(_KDPC *Dpc, _BYTE *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  __int64 v5; // rdx
  __int64 v6; // r8

  IppBatchDpcSendWorker((__int64)DeferredContext);
  IppBatchDpcRecvWorker((__int64)DeferredContext, v5, v6);
  *DeferredContext = 0;
}
