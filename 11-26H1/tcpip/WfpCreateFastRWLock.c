/*
 * XREFs of WfpCreateFastRWLock @ 0x140129210
 * Callers:
 *     IPSecCreateSa @ 0x140129038 (IPSecCreateSa.c)
 *     AleInitMasterHashTable @ 0x140151134 (AleInitMasterHashTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x140177DBC (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpVpnAppTriggerInit @ 0x14017A710 (WfpVpnAppTriggerInit.c)
 *     WfpInitializeTimerManager @ 0x1401869F4 (WfpInitializeTimerManager.c)
 *     IPsecFwAddFlowContext @ 0x140199A60 (IPsecFwAddFlowContext.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x14019E6B4 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecInitializeNsConnectionModule @ 0x14026CD08 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x14026DC40 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x14026F7CC (IPsecFwdStateInit.c)
 *     IPSecInitializeTaskOffloadModule @ 0x140271700 (IPSecInitializeTaskOffloadModule.c)
 *     IdpStateInit @ 0x1402868C8 (IdpStateInit.c)
 *     IdpQosInit @ 0x1402871A4 (IdpQosInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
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
    v6 = WfpReportSysErrorAsNtStatus(v3, (int)"NdisAllocateRWLock", -1073741801);
    v4 = v6;
    if ( v6 )
      WfpReportError(v6, "WfpCreateFastRWLock");
  }
  return v4;
}
