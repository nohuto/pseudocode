/*
 * XREFs of WfpAleInitializeAuthorizationEngine @ 0x1C008FF78
 * Callers:
 *     WfpAleInitialize @ 0x1C009012C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1C008EF30 (WfpCreatePerProcessorLookasideList.c)
 */

__int64 WfpAleInitializeAuthorizationEngine()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 PerProcessorLookasideList; // rbx
  const char *v4; // rdx

  v0 = NetioInitializeWorkQueue(&abortConnectionWorkQueue, AleAbortConnectionWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v4 = "WfpAleInitializeSecurityTracking";
    goto LABEL_7;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0,
                                0x148uLL,
                                0x55656C41u,
                                0,
                                (__int64 *)&authorizeContextPPLookasideList);
  if ( PerProcessorLookasideList )
    goto LABEL_8;
  v0 = WfpCreatePerProcessorLookasideList(0, 0, 0, 0x18uLL, 0x69656C41u, 0, (__int64 *)&gEdgeIFPPLookasideList);
  if ( v0 )
  {
    v4 = "AleFlowManagementStartup";
LABEL_7:
    PerProcessorLookasideList = WfpReportSysErrorAsNtStatus(v1, (int)v4, v0);
    if ( !PerProcessorLookasideList )
      return PerProcessorLookasideList;
LABEL_8:
    WfpReportError(PerProcessorLookasideList, (int)"WfpAleInitializeAuthorizationEngine");
  }
  return PerProcessorLookasideList;
}
