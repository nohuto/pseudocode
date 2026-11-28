/*
 * XREFs of InetDereferenceClient @ 0x140004ED0
 * Callers:
 *     RawCleanupEndpoint @ 0x1400055E8 (RawCleanupEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14000C3A0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400BFF20 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetTlNotifyAttachClient @ 0x1401C4340 (InetTlNotifyAttachClient.c)
 *     InetDeleteClient @ 0x1401C45D0 (InetDeleteClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1401C4480 (InetCleanupClient.c)
 */

__int64 __fastcall InetDereferenceClient(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 16), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return InetCleanupClient();
  }
  return result;
}
