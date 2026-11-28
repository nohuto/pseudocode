/*
 * XREFs of IPsecFwdStateInit @ 0x1C01F1584
 * Callers:
 *     IPSecInitAllModules @ 0x1C01F1AB4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableCreate @ 0x1C008D230 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C008DE70 (WfpCreateFastRWLock.c)
 *     WfpCreateLookasideListSimple @ 0x1C008DEB0 (WfpCreateLookasideListSimple.c)
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 */

__int64 IPsecFwdStateInit()
{
  __int64 FastRWLock; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx

  FastRWLock = WfpHashtableCreate();
  if ( FastRWLock
    || (gIPsecFwdStateTableInit = 1,
        (FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock)) != 0)
    || (WfpCreateLookasideListSimple(&gIPsecFwdStateLookaside, 0x140uLL, 0x73776649u),
        gEtwResourceFlowLogHandle = 0LL,
        gIPsecFwdStateLookasideInit = 1,
        (v1 = EtwRegister(&MS_BFE_FLOW_Operational, 0LL, 0LL, &gEtwResourceFlowLogHandle)) != 0)
    && (FastRWLock = WfpReportSysErrorAsNtStatus(v2, (int)"EtwRegister", v1)) != 0 )
  {
    WfpReportErrorIPSec(FastRWLock, "IPsecFwdStateInit");
  }
  return FastRWLock;
}
