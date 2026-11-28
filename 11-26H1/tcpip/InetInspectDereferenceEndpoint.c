/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1400BFE50
 * Callers:
 *     AleReleseDeactivateNotifyContext @ 0x1401199E0 (AleReleseDeactivateNotifyContext.c)
 * Callees:
 *     RawDereferenceEndpoint @ 0x1400055C4 (RawDereferenceEndpoint.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 */

PVOID __fastcall InetInspectDereferenceEndpoint(volatile signed __int32 *a1, int a2)
{
  PVOID result; // rax

  switch ( a2 )
  {
    case 2:
      return (PVOID)TcpDereferenceListener(a1);
    case 3:
      return TcpDereferenceTcb((__int64)a1);
    case 4:
      return (PVOID)UdpDereferenceEndpoint((__int64)a1);
    case 5:
      return (PVOID)RawDereferenceEndpoint(a1);
  }
  return result;
}
