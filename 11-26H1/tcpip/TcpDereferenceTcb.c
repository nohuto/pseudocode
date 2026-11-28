/*
 * XREFs of TcpDereferenceTcb @ 0x14000C610
 * Callers:
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 *     TcpValidateReceive @ 0x140009AD0 (TcpValidateReceive.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x14000F910 (TcpLeaveTcbDelivery.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     TcpRequestReceive @ 0x14002C2E0 (TcpRequestReceive.c)
 *     TcpCleanupTimerTcb @ 0x14002CB30 (TcpCleanupTimerTcb.c)
 *     TcpInjectReceive @ 0x14002CF30 (TcpInjectReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpContinueCreateAndConnect @ 0x14003D0D0 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpProcessExpiredTcbTimers @ 0x140047760 (TcpProcessExpiredTcbTimers.c)
 *     TcpCompleteTcbSend @ 0x14004F3E0 (TcpCompleteTcbSend.c)
 *     TcpFreeSendCompletions @ 0x14004F5B0 (TcpFreeSendCompletions.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpFlushDelay @ 0x140054210 (TcpFlushDelay.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1400A1C40 (TcpListenerReceive.c)
 *     TcpGetConnectionObject @ 0x1400A6BF0 (TcpGetConnectionObject.c)
 *     TcpPtoTimeout @ 0x1400B2D34 (TcpPtoTimeout.c)
 *     TcpTcbKeepAliveSend @ 0x1400B3F40 (TcpTcbKeepAliveSend.c)
 *     InetInspectDereferenceEndpoint @ 0x1400BFE50 (InetInspectDereferenceEndpoint.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1400C14D0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpAbortTcb @ 0x1400C1B80 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 *     TcpInspectFin @ 0x1400C2A3C (TcpInspectFin.c)
 *     TcpSetSockOptTcb @ 0x1400C35D0 (TcpSetSockOptTcb.c)
 *     TcpMatchControlReceive @ 0x1400CA2AC (TcpMatchControlReceive.c)
 *     TcpTcbControlReceive @ 0x1400CA4D0 (TcpTcbControlReceive.c)
 *     TcpSendDatagramsComplete @ 0x1400D8EC0 (TcpSendDatagramsComplete.c)
 *     TcpConnectionRundown @ 0x140108F44 (TcpConnectionRundown.c)
 *     TcpInspectCompleteTcbSend @ 0x14010D590 (TcpInspectCompleteTcbSend.c)
 *     WfpAleReleaseStackEndpoint @ 0x14010EBA0 (WfpAleReleaseStackEndpoint.c)
 *     InetInspectReceiveComplete @ 0x140112880 (InetInspectReceiveComplete.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1401149AC (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpDeleteTcbWithSource @ 0x140115B20 (TcpDeleteTcbWithSource.c)
 *     WfpAleCompleteOperation @ 0x1401164E0 (WfpAleCompleteOperation.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x14011910C (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpRecordSoftErrorDatagram @ 0x14011DB80 (TcpRecordSoftErrorDatagram.c)
 *     TcpDisconnectTcbInspectComplete @ 0x140124374 (TcpDisconnectTcbInspectComplete.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1401245E0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpUnlinkNcmContext @ 0x140135B60 (TcpUnlinkNcmContext.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x140153F78 (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpEnumerateConnections_scrap @ 0x14015F2D8 (TcpEnumerateConnections_scrap.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x140165160 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x140166ECC (TcpPartitionStartOrContinueMppEvaluation.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 */

PVOID __fastcall TcpDereferenceTcb(__int64 a1)
{
  signed __int64 v2; // rax
  bool v3; // cc
  PVOID result; // rax

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  result = (PVOID)(v2 - 1);
  if ( v3 )
  {
    if ( result )
      __fastfail(0xEu);
    if ( (*(_DWORD *)(a1 + 120) & 0x4000001) != 0x4000000 && KeGetCurrentIrql() )
    {
      return (PVOID)NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 696);
    }
    else
    {
      *(_QWORD *)(a1 + 696) = 0LL;
      return TcpCleanupTcbWorkQueueRoutine((_QWORD *)(a1 + 696));
    }
  }
  return result;
}
