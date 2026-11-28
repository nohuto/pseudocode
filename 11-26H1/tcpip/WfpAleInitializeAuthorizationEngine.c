/*
 * XREFs of WfpAleInitializeAuthorizationEngine @ 0x140178A04
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1401703BC (WfpCreatePerProcessorLookasideList.c)
 *     WfpAleAuthTelemetryInit @ 0x14017897C (WfpAleAuthTelemetryInit.c)
 */

__int64 WfpAleInitializeAuthorizationEngine()
{
  int v0; // eax
  __int64 v1; // rcx
  const char *v2; // rdx
  __int64 PerProcessorLookasideList; // rbx

  v0 = NetioInitializeWorkQueue(&abortConnectionWorkQueue, AleAbortConnectionWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v2 = "WfpAleInitializeSecurityTracking";
  }
  else
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0LL,
                                  0x150uLL,
                                  0x55656C41u,
                                  0,
                                  (__int64 *)&authorizeContextPPLookasideList);
    if ( PerProcessorLookasideList )
    {
LABEL_7:
      WfpReportError(PerProcessorLookasideList, "WfpAleInitializeAuthorizationEngine");
      return PerProcessorLookasideList;
    }
    v0 = WfpCreatePerProcessorLookasideList(0, 0, 0LL, 0x18uLL, 0x69656C41u, 0, (__int64 *)&gEdgeIFPPLookasideList);
    if ( !v0 )
    {
      WfpAleAuthTelemetryInit();
      return PerProcessorLookasideList;
    }
    v2 = "AleFlowManagementStartup";
  }
  PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v1, (int)v2, v0);
  if ( PerProcessorLookasideList )
    goto LABEL_7;
  return PerProcessorLookasideList;
}
