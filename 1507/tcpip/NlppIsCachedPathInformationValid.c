/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1C001DD2C
 * Callers:
 *     TcpLimitedTransmitTcbSend @ 0x1C0001590 (TcpLimitedTransmitTcbSend.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C001A3F0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0046F00 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C006B900 (TcpProcessConnectCompleteLoopback.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0074F78 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C0075264 (TcpContinueSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00756D8 (TcpSackRetransmitTcbSend.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C011A9B4 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 4LL);
}
