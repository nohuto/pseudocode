/*
 * XREFs of WfpAleInitializeEndpoints
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     PplDestroyLookasideList
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpAleInitializeEndpoints()
{
  __int64 PerProcessorLookasideList; // rbx
  int v1; // eax
  __int64 v2; // rcx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x2F0uLL,
                                0x45656C41u,
                                0,
                                &endpointPPLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0LL,
                                      0LL,
                                      0LL,
                                      0x58uLL,
                                      0x6C4C6C41u,
                                      0,
                                      &endpointLruLookasideList)) != 0
    || (v1 = NetioInitializeWorkQueue(
               (__int64)&endpointCleanupWorkQueue,
               (__int64)WfpAlepEndpointCleanupWorkQueueRoutine,
               0LL,
               (__int64)TcpipDeviceObject)) != 0
    && (PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v2, "NetioInitializeWorkQueue", v1)) != 0 )
  {
    if ( endpointPPLookasideList )
    {
      PplDestroyLookasideList((char *)endpointPPLookasideList, 'EelA');
      endpointPPLookasideList = 0LL;
    }
    if ( endpointLruLookasideList )
    {
      PplDestroyLookasideList((char *)endpointLruLookasideList, 'lLlA');
      endpointLruLookasideList = 0LL;
    }
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeEndpoints");
  }
  return PerProcessorLookasideList;
}
