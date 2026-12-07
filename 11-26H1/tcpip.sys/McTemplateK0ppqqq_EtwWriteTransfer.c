/*
 * XREFs of McTemplateK0ppqqq_EtwWriteTransfer
 * Callers:
 *     InetAcquireWildcardPortUnderLock
 *     InetInspectAcceptComplete
 *     InetInspectAcquirePort
 *     InetInspectBindEndpointRequest
 *     InetInspectConnect
 *     InetInspectConnectComplete
 *     InetInspectConnectRequest
 *     InetInspectCreateEndpoint
 *     InetInspectListen
 *     InetInspectOffload
 *     InetInspectRaw
 *     InetInspectReceiveControlMessage
 *     InetInspectReceiveDatagram
 *     InetInspectReceiveTcpDatagram
 *     InetInspectRemoteDisconnect
 *     InetInspectRespondDatagram
 *     InetInspectSocketOption
 *     TcpBindEndpointWorkQueueRoutine
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpDiscardReceive
 *     TcpDisconnectTcb
 *     TcpEnqueueTcbSend
 *     TcpInspectBindEndpoint
 *     TcpInspectListenerReceive
 *     TcpInspectReceive
 *     TcpMatchReceive
 *     TcpProcessFastDatagramBatch
 *     TcpTcbFastDatagram
 *     TcpTcbReceive
 *     UdpBindEndpointRequestInspectComplete
 *     UdpBindEndpointWorkQueueRoutine
 *     UdpConnectRedirect
 *     UdpCreateEndpointWorkQueueRoutine
 *     UdpEndpointSignalNotificationChannelEvent
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0ppqqq_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-78h] BYREF
  va_list v5; // [rsp+40h] [rbp-68h]
  __int64 v6; // [rsp+48h] [rbp-60h]
  va_list v7; // [rsp+50h] [rbp-58h]
  __int64 v8; // [rsp+58h] [rbp-50h]
  va_list v9; // [rsp+60h] [rbp-48h]
  __int64 v10; // [rsp+68h] [rbp-40h]
  va_list v11; // [rsp+70h] [rbp-38h]
  __int64 v12; // [rsp+78h] [rbp-30h]
  va_list v13; // [rsp+80h] [rbp-28h]
  __int64 v14; // [rsp+88h] [rbp-20h]
  __int64 v15; // [rsp+C8h] [rbp+20h] BYREF
  va_list va; // [rsp+C8h] [rbp+20h]
  __int64 v17; // [rsp+D0h] [rbp+28h] BYREF
  va_list va1; // [rsp+D0h] [rbp+28h]
  __int64 v19; // [rsp+D8h] [rbp+30h] BYREF
  va_list va2; // [rsp+D8h] [rbp+30h]
  __int64 v21; // [rsp+E0h] [rbp+38h] BYREF
  va_list va3; // [rsp+E0h] [rbp+38h]
  va_list va4; // [rsp+E8h] [rbp+40h] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v19 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v21 = va_arg(va4, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 8LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  va_copy(v11, va3);
  va_copy(v13, va4);
  v10 = 4LL;
  v12 = 4LL;
  v14 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6u, &v4);
}
