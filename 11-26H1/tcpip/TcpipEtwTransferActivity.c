/*
 * XREFs of TcpipEtwTransferActivity @ 0x14005615C
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpSatisfyReceiveRequests @ 0x14002D610 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x140049090 (TcpIndicateData.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     TcpTcbHeaderSend @ 0x140054600 (TcpTcbHeaderSend.c)
 *     UdpSendMessagesOnPath @ 0x140057760 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1400BDE20 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpCreateEndpoint @ 0x1400F0D28 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x140102050 (TcpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1401116B0 (TcpCreateAndConnectTcb.c)
 *     TcpipTransferActivityIDToNBL @ 0x140115E10 (TcpipTransferActivityIDToNBL.c)
 *     TcpFindAndTransferActivityIDForSend @ 0x140119938 (TcpFindAndTransferActivityIDForSend.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 *     UdpCreateMessageIndication @ 0x140130590 (UdpCreateMessageIndication.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

int __fastcall TcpipEtwTransferActivity(__int64 a1, __int64 a2, int a3)
{
  int result; // eax
  int v4; // [rsp+30h] [rbp-9h] BYREF
  GUID RelatedActivityId; // [rsp+38h] [rbp-1h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp+Fh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp+1Fh] BYREF
  _QWORD UserData[4]; // [rsp+68h] [rbp+2Fh] BYREF

  result = Microsoft_Windows_Networking_CorrelationEnabled;
  *(_QWORD *)ActivityId.Data4 = 0LL;
  *(_QWORD *)&ActivityId.Data1 = a1;
  *(_QWORD *)RelatedActivityId.Data4 = 0LL;
  *(_QWORD *)&RelatedActivityId.Data1 = a2;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v4 = a3;
    EventDescriptor = (EVENT_DESCRIPTOR)ActivityTransfer;
    if ( Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
    {
      UserData[1] = 16LL;
      UserData[0] = &Microsoft_Windows_Networking_ProviderId;
      UserData[2] = &v4;
      UserData[3] = 4LL;
      return EtwWriteTransfer(
               Microsoft_Windows_Networking_CorrelationHandle,
               &EventDescriptor,
               &ActivityId,
               &RelatedActivityId,
               2u,
               (PEVENT_DATA_DESCRIPTOR)UserData);
    }
    else
    {
      return EtwWriteTransfer(
               Microsoft_Windows_Networking_CorrelationHandle,
               &EventDescriptor,
               &ActivityId,
               &RelatedActivityId,
               0,
               0LL);
    }
  }
  return result;
}
