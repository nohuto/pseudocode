/*
 * XREFs of WfpAleUninitializeEndpoints
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     PplDestroyLookasideList
 */

void WfpAleUninitializeEndpoints()
{
  NetioShutdownWorkQueue((__int64)&endpointCleanupWorkQueue);
  PplDestroyLookasideList((char *)endpointPPLookasideList, 'EelA');
  endpointPPLookasideList = 0LL;
  PplDestroyLookasideList((char *)endpointLruLookasideList, 'lLlA');
  endpointLruLookasideList = 0LL;
}
