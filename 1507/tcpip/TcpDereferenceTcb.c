/*
 * XREFs of TcpDereferenceTcb @ 0x1C006C530
 * Callers:
 *     TcpMatchReceive @ 0x1C00137F0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0014200 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00147C0 (TcpTcbFastDatagram.c)
 *     TcpLeaveTcbDelivery @ 0x1C0017E30 (TcpLeaveTcbDelivery.c)
 *     TcpEnqueueTcbSend @ 0x1C001A5D0 (TcpEnqueueTcbSend.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0031F7C (TcpSetSockOptTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C003A694 (TcpSetTcbConnectionObject.c)
 *     TcpDisconnectTcb @ 0x1C003FEDC (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C004037C (TcpAbortTcb.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00411B0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C0043E00 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0047160 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpSendDatagramsComplete @ 0x1C0066C80 (TcpSendDatagramsComplete.c)
 *     TcpTlProviderReleaseIndicationList @ 0x1C006AAD0 (TcpTlProviderReleaseIndicationList.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C006B900 (TcpProcessConnectCompleteLoopback.c)
 *     TcpAbortTcbDelivery @ 0x1C006C108 (TcpAbortTcbDelivery.c)
 *     TcpInspectReceive @ 0x1C006C14C (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C006C2B8 (TcpInspectFin.c)
 *     WfpAleStreamLayerChanged @ 0x1C0078C40 (WfpAleStreamLayerChanged.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0079BA8 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C007A080 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpUnlinkNcmContext @ 0x1C007A3F0 (TcpUnlinkNcmContext.c)
 *     TcpDeleteTcbWithSource @ 0x1C008C230 (TcpDeleteTcbWithSource.c)
 *     OlmUploadConnections @ 0x1C009A6C0 (OlmUploadConnections.c)
 *     TcpConnectionRundown @ 0x1C009F53C (TcpConnectionRundown.c)
 *     TcpLoopbackTcbSend @ 0x1C00A9BE0 (TcpLoopbackTcbSend.c)
 *     TcpDeliverLoopbackDataToClient @ 0x1C00A9EC0 (TcpDeliverLoopbackDataToClient.c)
 *     TcpMatchControlReceive @ 0x1C00AD05C (TcpMatchControlReceive.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     TcpCleanupTimerTcb @ 0x1C00B1B2C (TcpCleanupTimerTcb.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00B1B8C (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpCloseLoopbackTcb @ 0x1C00B2FB0 (TcpCloseLoopbackTcb.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00B3514 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     InetInspectDereferenceEndpoint @ 0x1C0118150 (InetInspectDereferenceEndpoint.c)
 *     InetInspectReceiveComplete @ 0x1C0118230 (InetInspectReceiveComplete.c)
 *     InetInspectDisconnectComplete @ 0x1C0118360 (InetInspectDisconnectComplete.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119528 (TcpGetTcbConnectionParameters.c)
 *     TcpCompleteTcbSend @ 0x1C011A7B8 (TcpCompleteTcbSend.c)
 *     TcpActivateDelegatedTcb @ 0x1C011C8CC (TcpActivateDelegatedTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C011D188 (TcpContinueCreateAndConnect.c)
 *     TcpQuerySecurityTcbWorkQueueRoutine @ 0x1C011ECF0 (TcpQuerySecurityTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelUnmarkRequest @ 0x1C012058C (TcpTcbProcessNotificationChannelUnmarkRequest.c)
 *     TcpInjectReceive @ 0x1C0121CB8 (TcpInjectReceive.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0122050 (TcpLeaveTcbLoopbackDelivery.c)
 *     CleanupConnectionBlock @ 0x1C0122DCC (CleanupConnectionBlock.c)
 *     OlmOffloadConnections @ 0x1C01241B4 (OlmOffloadConnections.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0126418 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     TcpRecordSoftErrorDatagram @ 0x1C0130000 (TcpRecordSoftErrorDatagram.c)
 *     TcpTcbReplayReceive @ 0x1C013051C (TcpTcbReplayReceive.c)
 *     WfpAleCompleteOperation @ 0x1C0146350 (WfpAleCompleteOperation.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceTcb(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 104));
  if ( !v1 )
  {
    if ( (*(_DWORD *)(a1 + 116) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 480);
    }
    else
    {
      v3 = (_QWORD *)(a1 + 480);
      *v3 = 0LL;
      TcpCleanupTcbWorkQueueRoutine(v3);
    }
  }
  return v1;
}
