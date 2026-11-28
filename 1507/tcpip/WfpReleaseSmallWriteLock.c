/*
 * XREFs of WfpReleaseSmallWriteLock @ 0x1C0081648
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0007360 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C000A830 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C000D7D0 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0019960 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpAleAuthorizeSend @ 0x1C00636C0 (WfpAleAuthorizeSend.c)
 *     WfpIpAddressCheckAndDelete @ 0x1C00812BC (WfpIpAddressCheckAndDelete.c)
 *     WfpIpAddressCheckAndAdd @ 0x1C0081438 (WfpIpAddressCheckAndAdd.c)
 *     IPSecBfeStateChangeCallback @ 0x1C00A47B0 (IPSecBfeStateChangeCallback.c)
 *     IPSecProcessBfeStopNotification @ 0x1C00A4820 (IPSecProcessBfeStopNotification.c)
 *     WfpCompleteOrderEntry @ 0x1C013CE3C (WfpCompleteOrderEntry.c)
 *     WfpCreateAndInsertOrderEntry @ 0x1C013CEA8 (WfpCreateAndInsertOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C013CF74 (WfpDerefOrderEntry.c)
 *     WfpDrainOrderList @ 0x1C013CFF4 (WfpDrainOrderList.c)
 *     WfpRefOrderEntry @ 0x1C013D894 (WfpRefOrderEntry.c)
 *     WfpAlepAuthorizeSendCompletion @ 0x1C01474E0 (WfpAlepAuthorizeSendCompletion.c)
 *     IdpCheckAndFireStartEvent @ 0x1C0175CF8 (IdpCheckAndFireStartEvent.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C018E92C (WfpUnregisterIfAddrChangeCallbacks.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C0204A9C (IPsecGetRemoteTokensFromFwdState.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0205358 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x1C0206FFC (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecServiceWorkItems @ 0x1C0207130 (IPSecServiceWorkItems.c)
 *     IPSecCanProcessUpcallAndRef @ 0x1C0208BB8 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecDerefOutstandingUpcall @ 0x1C0208C1C (IPSecDerefOutstandingUpcall.c)
 *     IdpCheckAndFireStopEvent @ 0x1C020DF80 (IdpCheckAndFireStopEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpReleaseSmallWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  _DWORD *v3; // rcx

  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  KeReleaseInStackQueuedSpinLock(a2);
}
