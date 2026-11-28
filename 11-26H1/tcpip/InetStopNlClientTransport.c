/*
 * XREFs of InetStopNlClientTransport @ 0x1401C42B8
 * Callers:
 *     TcpStopNetworkModule @ 0x14016AA20 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x14016DBF0 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x14016EB60 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140156574 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
