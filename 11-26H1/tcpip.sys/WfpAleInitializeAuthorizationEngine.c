/*
 * XREFs of WfpAleInitializeAuthorizationEngine
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpAleAuthTelemetryInit
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpAleInitializeAuthorizationEngine()
{
  int v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 PerProcessorLookasideList; // rbx

  v0 = NetioInitializeWorkQueue(
         (__int64)&abortConnectionWorkQueue,
         (__int64)AleAbortConnectionWorkQueueRoutine,
         0LL,
         (__int64)TcpipDeviceObject);
  if ( v0 )
  {
    v2 = "WfpAleInitializeSecurityTracking";
  }
  else
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  0x150uLL,
                                  0x55656C41u,
                                  0,
                                  &authorizeContextPPLookasideList);
    if ( PerProcessorLookasideList )
    {
LABEL_7:
      WfpReportError(PerProcessorLookasideList, "WfpAleInitializeAuthorizationEngine");
      return PerProcessorLookasideList;
    }
    v0 = WfpCreatePerProcessorLookasideList(0LL, 0LL, 0LL, 0x18uLL, 0x69656C41u, 0, &gEdgeIFPPLookasideList);
    if ( !v0 )
    {
      WfpAleAuthTelemetryInit();
      return PerProcessorLookasideList;
    }
    v2 = "AleFlowManagementStartup";
  }
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v1, v2, v0);
  if ( PerProcessorLookasideList )
  {
    goto LABEL_7;
  }
  return PerProcessorLookasideList;
}
