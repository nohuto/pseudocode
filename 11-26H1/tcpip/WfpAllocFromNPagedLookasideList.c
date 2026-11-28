/*
 * XREFs of WfpAllocFromNPagedLookasideList @ 0x1401138BC
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C (IPsecAddRecvPacketToBatchingQueue.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x140186E0C (WfpSysTimerQueuePassiveCallback.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x14019E520 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IdpCreateStateEntry @ 0x1401A1AA4 (IdpCreateStateEntry.c)
 *     IPSecCreateNsConnEntry @ 0x14026CB04 (IPSecCreateNsConnEntry.c)
 *     IPSecNlSendTunnelDatagram @ 0x14026E6DC (IPSecNlSendTunnelDatagram.c)
 *     IPsecCreateFwdStateHelper @ 0x14026F274 (IPsecCreateFwdStateHelper.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x140272814 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1402753B4 (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecInitAuth @ 0x14027A9F0 (IPSecInitAuth.c)
 *     IdpQosCreateFlow @ 0x140286B30 (IdpQosCreateFlow.c)
 *     IdpQosCreatePacerHandle @ 0x140286E04 (IdpQosCreatePacerHandle.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 */

__int64 __fastcall WfpAllocFromNPagedLookasideList(struct _NPAGED_LOOKASIDE_LIST *a1, _QWORD *a2)
{
  PVOID v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v7; // rax

  v3 = ExAllocateFromNPagedLookasideList(a1);
  *a2 = v3;
  if ( v3 )
    return 0LL;
  v7 = WfpReportSysErrorAsNtStatus(v4, (int)"ExAllocateFromNPagedLookasideList", -1073741801);
  v5 = v7;
  if ( v7 )
    WfpReportError(v7, "WfpAllocFromNPagedLookasideList");
  return v5;
}
