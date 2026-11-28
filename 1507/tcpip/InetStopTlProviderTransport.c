/*
 * XREFs of InetStopTlProviderTransport @ 0x1C018E3CC
 * Callers:
 *     TcpStopProviderModule @ 0x1C0122D20 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C0133680 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C0134830 (RawStopProviderModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
