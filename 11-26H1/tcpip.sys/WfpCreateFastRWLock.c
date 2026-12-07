/*
 * XREFs of WfpCreateFastRWLock
 * Callers:
 *     AleInitMasterHashTable
 *     IdpQosInit
 *     IdpStateInit
 *     IPSecCreateSa
 *     IPsecFwAddFlowContext
 *     IPsecFwdStateInit
 *     IPSecInitializeNsConnectionModule
 *     IPSecInitializeTaskOffloadModule
 *     IPsecInitMasterHashTable
 *     IPsecInitS2STunnelInterfaceTable
 *     WfpAleInitializeRemoteEndpointPartition
 *     WfpInitializeTimerManager
 *     WfpVpnAppTriggerInit
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpCreateFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  PNDIS_RW_LOCK_EX RWLock; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // rax

  RWLock = NdisAllocateRWLock(gNdisGenericObject);
  if ( RWLock )
  {
    v4 = 0LL;
    *a1 = RWLock;
  }
  else
  {
    v6 = WfpReportSysErrorAsNtStatus(v3, "NdisAllocateRWLock", -1073741801);
    v4 = v6;
    if ( v6 )
    {
      WfpReportError(v6, "WfpCreateFastRWLock");
    }
  }
  return v4;
}
