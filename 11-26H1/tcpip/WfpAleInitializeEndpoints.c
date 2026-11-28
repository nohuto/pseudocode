/*
 * XREFs of WfpAleInitializeEndpoints @ 0x140174270
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1401703BC (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializeEndpoints()
{
  __int64 PerProcessorLookasideList; // rbx
  int v1; // eax
  __int64 v2; // rcx

  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x2F0uLL,
                                0x45656C41u,
                                0,
                                (__int64 *)&endpointPPLookasideList);
  if ( PerProcessorLookasideList
    || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                      0,
                                      0,
                                      0LL,
                                      0x58uLL,
                                      0x6C4C6C41u,
                                      0,
                                      (__int64 *)&endpointLruLookasideList)) != 0
    || (v1 = NetioInitializeWorkQueue(
               &endpointCleanupWorkQueue,
               WfpAlepEndpointCleanupWorkQueueRoutine,
               0LL,
               TcpipDeviceObject)) != 0
    && (PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v2, (int)"NetioInitializeWorkQueue", v1)) != 0 )
  {
    if ( endpointPPLookasideList )
    {
      PplDestroyLookasideList((char *)endpointPPLookasideList, 0x45656C41u);
      endpointPPLookasideList = 0LL;
    }
    if ( endpointLruLookasideList )
    {
      PplDestroyLookasideList((char *)endpointLruLookasideList, 0x6C4C6C41u);
      endpointLruLookasideList = 0LL;
    }
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializeEndpoints");
  }
  return PerProcessorLookasideList;
}
