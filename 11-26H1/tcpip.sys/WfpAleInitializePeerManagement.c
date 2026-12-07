/*
 * XREFs of WfpAleInitializePeerManagement
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     PplDestroyLookasideList
 *     WfpAleInitializePeerTable
 *     WfpCreatePerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 WfpAleInitializePeerManagement()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 PerProcessorLookasideList; // rbx

  v0 = NetioInitializeWorkQueue(
         (__int64)&policyUpdateWorkQueue,
         (__int64)WfpAlepPolicyUpdateWorkQueueRoutine,
         0LL,
         (__int64)TcpipDeviceObject);
  if ( v0 )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, "WfpAleInitializeSecurityTracking", v0);
    goto LABEL_6;
  }
  PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                0LL,
                                0LL,
                                0LL,
                                0x88uLL,
                                0x50536C41u,
                                0,
                                &socketPolicyPPLookasideList);
  if ( !PerProcessorLookasideList )
  {
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0LL,
                                  0LL,
                                  0LL,
                                  0x48uLL,
                                  0x55506C41u,
                                  0,
                                  &socketQueuePPLookasideList);
    if ( !PerProcessorLookasideList )
    {
      v2 = WfpAleInitializePeerTable();
LABEL_6:
      PerProcessorLookasideList = v2;
      if ( !v2 )
      {
        return PerProcessorLookasideList;
      }
    }
  }
  if ( socketPolicyPPLookasideList )
  {
    PplDestroyLookasideList((char *)socketPolicyPPLookasideList, 'PSlA');
  }
  if ( socketQueuePPLookasideList )
  {
    PplDestroyLookasideList((char *)socketQueuePPLookasideList, 'UPlA');
  }
  if ( PerProcessorLookasideList )
  {
    WfpReportError(PerProcessorLookasideList, "WfpAleInitializePeerManagement");
  }
  return PerProcessorLookasideList;
}
