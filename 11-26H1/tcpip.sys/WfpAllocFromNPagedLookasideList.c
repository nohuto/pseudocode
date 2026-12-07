/*
 * XREFs of WfpAllocFromNPagedLookasideList
 * Callers:
 *     IdpCreateStateEntry
 *     IdpQosCreateFlow
 *     IdpQosCreatePacerHandle
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPsecAddRecvPacketToTunnelPacketQueue
 *     IPSecAllocateAndQueueWorkItem
 *     IPsecCreateFwdStateHelper
 *     IPSecCreateNsConnEntry
 *     IPSecInitAuth
 *     IPSecNlSendTunnelDatagram
 *     IPSecUpcallNotifyClearTextResponse
 *     IPSecUpcallNotifySaNegotiation
 *     WfpSysTimerQueuePassiveCallback
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAllocFromNPagedLookasideList(_NPAGED_LOOKASIDE_LIST *a1, _QWORD *a2)
{
  PVOID v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // rax

  v3 = ExAllocateFromNPagedLookasideList(a1);
  *a2 = v3;
  if ( v3 )
  {
    return 0LL;
  }
  v7 = WfpReportSysErrorAsNtStatus(v4, "ExAllocateFromNPagedLookasideList", -1073741801);
  v5 = v7;
  if ( v7 )
  {
    WfpReportError(v7, "WfpAllocFromNPagedLookasideList");
  }
  return v5;
}
