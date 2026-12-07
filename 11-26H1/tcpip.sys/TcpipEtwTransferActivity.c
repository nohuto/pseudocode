/*
 * XREFs of TcpipEtwTransferActivity
 * Callers:
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcb
 *     TcpCreateEndpoint
 *     TcpCreateListener
 *     TcpEnqueueTcbSend
 *     TcpFindAndTransferActivityIDForSend
 *     TcpIndicateData
 *     TcpipTransferActivityIDToNBL
 *     TcpSatisfyReceiveRequests
 *     TcpTcbHeaderSend
 *     TcpTcbReceive
 *     UdpCreateEndpoint
 *     UdpCreateMessageIndication
 *     UdpSendMessagesOnPath
 * Callees:
 *     __security_check_cookie
 */

int __fastcall TcpipEtwTransferActivity(__int64 a1, __int64 a2, int a3)
{
  int result; // eax
  int v4; // [rsp+30h] [rbp-9h] BYREF
  GUID RelatedActivityId; // [rsp+38h] [rbp-1h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp+Fh] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp+1Fh] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp+2Fh] BYREF
  int *v9; // [rsp+78h] [rbp+3Fh]
  __int64 v10; // [rsp+80h] [rbp+47h]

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
      *(_QWORD *)&UserData.Size = 16LL;
      UserData.Ptr = (ULONGLONG)&Microsoft_Windows_Networking_ProviderId;
      v9 = &v4;
      v10 = 4LL;
      return EtwWriteTransfer(
               Microsoft_Windows_Networking_CorrelationHandle,
               &EventDescriptor,
               &ActivityId,
               &RelatedActivityId,
               2u,
               &UserData);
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
