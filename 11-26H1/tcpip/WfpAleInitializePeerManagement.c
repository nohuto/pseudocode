/*
 * XREFs of WfpAleInitializePeerManagement @ 0x140176404
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     WfpCreatePerProcessorLookasideList @ 0x1401703BC (WfpCreatePerProcessorLookasideList.c)
 *     WfpAleInitializePeerTable @ 0x14017CB80 (WfpAleInitializePeerTable.c)
 */

__int64 WfpAleInitializePeerManagement()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 PerProcessorLookasideList; // rbx

  v0 = NetioInitializeWorkQueue(&policyUpdateWorkQueue, WfpAlepPolicyUpdateWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v0 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"WfpAleInitializeSecurityTracking", v0);
    goto LABEL_6;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0,
                                0,
                                0LL,
                                0x88uLL,
                                0x50536C41u,
                                0,
                                (__int64 *)&socketPolicyPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0LL,
                                  0x48uLL,
                                  0x55506C41u,
                                  0,
                                  (__int64 *)&socketQueuePPLookasideList);
    if ( !PerProcessorLookasideList )
    {
      v2 = WfpAleInitializePeerTable();
LABEL_6:
      PerProcessorLookasideList = v2;
      if ( !v2 )
        return PerProcessorLookasideList;
    }
  }
  if ( socketPolicyPPLookasideList )
    PplDestroyLookasideList((char *)socketPolicyPPLookasideList, 0x50536C41u);
  if ( socketQueuePPLookasideList )
    PplDestroyLookasideList((char *)socketQueuePPLookasideList, 0x55506C41u);
  if ( PerProcessorLookasideList )
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializePeerManagement");
  return PerProcessorLookasideList;
}
