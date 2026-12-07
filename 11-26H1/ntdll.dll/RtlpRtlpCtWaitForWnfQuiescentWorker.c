/*
 * XREFs of RtlpRtlpCtWaitForWnfQuiescentWorker
 * Callers:
 *     <none>
 * Callees:
 *     NtWaitForSingleObject
 *     RtlpCtContextFree
 */

void __fastcall RtlpRtlpCtWaitForWnfQuiescentWorker(PTP_CALLBACK_INSTANCE Instance, HANDLE *Context, PTP_WORK Work)
{
  NtWaitForSingleObject(Context[2], 0, 0LL);
  RtlpCtContextFree((PTP_WORK *)Context);
  _InterlockedExchange(&RtlpCtPublishInProgress, 0);
}
