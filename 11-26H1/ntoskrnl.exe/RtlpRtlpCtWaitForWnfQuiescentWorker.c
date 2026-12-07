/*
 * XREFs of RtlpRtlpCtWaitForWnfQuiescentWorker
 * Callers:
 *     <none>
 * Callees:
 *     KeWaitForSingleObject
 *     RtlpCtContextFree
 */

__int64 __fastcall RtlpRtlpCtWaitForWnfQuiescentWorker(PVOID *P)
{
  KeWaitForSingleObject(P[2], Executive, 0, 0, 0LL);
  RtlpCtContextFree(P);
  return (unsigned int)_InterlockedExchange(&RtlpCtPublishInProgress, 0);
}
