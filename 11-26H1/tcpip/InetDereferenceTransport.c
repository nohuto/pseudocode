/*
 * XREFs of InetDereferenceTransport @ 0x140156574
 * Callers:
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x140138D00 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     InetCleanupAf @ 0x140155D48 (InetCleanupAf.c)
 *     TcpStartInetModule @ 0x1401638A0 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x140163BC0 (TcpStopInetModule.c)
 *     UdpStartInetModule @ 0x14016BEB0 (UdpStartInetModule.c)
 *     UdpStopInetModule @ 0x14016C010 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x14016DD20 (RawStopInetModule.c)
 *     InetStopNsiProvider @ 0x1401C39F8 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1401C42B8 (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1401C42FC (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1401C4480 (InetCleanupClient.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x14015C5B4 (TcpngpDereferenceDriver.c)
 */

__int64 __fastcall InetDereferenceTransport(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64(a1, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return TcpngpDereferenceDriver();
  }
  return result;
}
