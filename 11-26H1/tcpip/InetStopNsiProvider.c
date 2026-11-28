/*
 * XREFs of InetStopNsiProvider @ 0x1401C39F8
 * Callers:
 *     TcpStopConfigModule @ 0x140161C60 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x14016B5C0 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x14016EA50 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140156574 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 696);
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
