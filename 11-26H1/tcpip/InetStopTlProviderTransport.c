/*
 * XREFs of InetStopTlProviderTransport @ 0x1401C42FC
 * Callers:
 *     TcpStopProviderModule @ 0x140166170 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x14016D4A0 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x14016E5B0 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140156574 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
