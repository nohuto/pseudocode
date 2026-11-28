/*
 * XREFs of InetDereferenceTransport @ 0x1C012BAB8
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003EA30 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0059120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0059BD0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpStartInetModule @ 0x1C009B8D0 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C009BB00 (UdpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C011A630 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C012BC50 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStopInetModule @ 0x1C0131AC0 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C0133D30 (RawStopInetModule.c)
 *     InetCleanupAf @ 0x1C018CD54 (InetCleanupAf.c)
 *     InetStopNsiProvider @ 0x1C018E2E0 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C018E39C (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C018E3CC (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1C018E474 (InetCleanupClient.c)
 *     InetStopQoS @ 0x1C018E5B8 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C0117C50 (TcpngpDereferenceDriver.c)
 */

__int64 __fastcall InetDereferenceTransport(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 )
    TcpngpDereferenceDriver();
  return v1;
}
