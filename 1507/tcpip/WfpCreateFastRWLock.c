/*
 * XREFs of WfpCreateFastRWLock @ 0x1C008DE70
 * Callers:
 *     AleInitMasterHashTable @ 0x1C008DBE4 (AleInitMasterHashTable.c)
 *     WfpInitializeTimerManager @ 0x1C008DC3C (WfpInitializeTimerManager.c)
 *     WfpVpnAppTriggerInit @ 0x1C008DD20 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C008EAA4 (WfpAleInitializeRemoteEndpointTracking.c)
 *     IPsecFwdStateInit @ 0x1C01F1584 (IPsecFwdStateInit.c)
 *     IPsecInitMasterHashTable @ 0x1C01F1618 (IPsecInitMasterHashTable.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C01F1694 (IPSecInitializeNsConnectionModule.c)
 *     IPSecCreateItomIfdb @ 0x1C01F18A4 (IPSecCreateItomIfdb.c)
 *     IdpQosInit @ 0x1C020C000 (IdpQosInit.c)
 *     IdpStateInit @ 0x1C020C08C (IdpStateInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 */

__int64 __fastcall WfpCreateFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  __int64 v2; // rbx
  PNDIS_RW_LOCK_EX RWLock; // rax
  __int64 v4; // rcx

  v2 = 0LL;
  RWLock = NdisAllocateRWLock(gNdisGenericObject);
  if ( RWLock )
    *a1 = RWLock;
  else
    v2 = WfpReportSysErrorAsNtStatus(v4, (int)"NdisAllocateRWLock", -1073741801);
  if ( v2 )
    WfpReportError(v2, (int)"WfpCreateFastRWLock");
  return v2;
}
