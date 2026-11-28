/*
 * XREFs of McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870
 * Callers:
 *     InetInspectRaw @ 0x140004330 (InetInspectRaw.c)
 *     TcpDiscardReceive @ 0x140006760 (TcpDiscardReceive.c)
 *     InetInspectRespondDatagram @ 0x140006A60 (InetInspectRespondDatagram.c)
 *     TcpMatchReceive @ 0x14000B400 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x14000E330 (TcpTcbFastDatagram.c)
 *     TcpInspectReceive @ 0x14000FDB0 (TcpInspectReceive.c)
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     InetInspectListen @ 0x14002496C (InetInspectListen.c)
 *     InetInspectReceiveControlMessage @ 0x140027344 (InetInspectReceiveControlMessage.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     InetInspectConnect @ 0x14003F1D0 (InetInspectConnect.c)
 *     TcpEnqueueTcbSend @ 0x140050E70 (TcpEnqueueTcbSend.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointWorkQueueRoutine @ 0x140062440 (UdpBindEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1400625C0 (TcpBindEndpointWorkQueueRoutine.c)
 *     InetInspectBindEndpointRequest @ 0x140062750 (InetInspectBindEndpointRequest.c)
 *     TcpInspectBindEndpoint @ 0x1400643F0 (TcpInspectBindEndpoint.c)
 *     InetInspectOffload @ 0x140090C10 (InetInspectOffload.c)
 *     UdpConnectRedirect @ 0x14009FFC0 (UdpConnectRedirect.c)
 *     TcpInspectListenerReceive @ 0x1400A2AC0 (TcpInspectListenerReceive.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1400A32D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetInspectCreateEndpoint @ 0x1400A3730 (InetInspectCreateEndpoint.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1400A4EE0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     InetInspectConnectRequest @ 0x1400A5DC0 (InetInspectConnectRequest.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1400BE3B0 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1400BEF80 (InetInspectConnectComplete.c)
 *     InetInspectAcceptComplete @ 0x1400BF820 (InetInspectAcceptComplete.c)
 *     TcpDisconnectTcb @ 0x1400C2280 (TcpDisconnectTcb.c)
 *     InetInspectRemoteDisconnect @ 0x1400C2AC4 (InetInspectRemoteDisconnect.c)
 *     InetInspectReceiveDatagram @ 0x1400C5BF0 (InetInspectReceiveDatagram.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1400F3E90 (InetAcquireWildcardPortUnderLock.c)
 *     InetInspectAcquirePort @ 0x1400F4910 (InetInspectAcquirePort.c)
 *     InetInspectSocketOption @ 0x14010248C (InetInspectSocketOption.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x14012830C (UdpEndpointSignalNotificationChannelEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0ppqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  _QWORD v9[12]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v10; // [rsp+C8h] [rbp+20h] BYREF

  v10 = a4;
  v9[3] = 8LL;
  v9[2] = &v10;
  v9[5] = 8LL;
  v9[4] = &a5;
  v9[6] = &a6;
  v9[8] = &a7;
  v9[10] = &a8;
  v9[7] = 4LL;
  v9[9] = 4LL;
  v9[11] = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 6LL, v9);
}
