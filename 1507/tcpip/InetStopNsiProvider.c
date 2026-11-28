/*
 * XREFs of InetStopNsiProvider @ 0x1C018E2E0
 * Callers:
 *     TcpStartConfigModule @ 0x1C00A2F90 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C011A120 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C0133770 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C0135070 (RawStopConfigModule.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
