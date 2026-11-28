/*
 * XREFs of WfpAleReleaseStackEndpoint @ 0x14010EBA0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x140154C74 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleEnumEndpoints @ 0x140177788 (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x140178C90 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     RawDereferenceEndpoint @ 0x1400055C4 (RawDereferenceEndpoint.c)
 *     TcpDereferenceTcb @ 0x14000C610 (TcpDereferenceTcb.c)
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     TcpDereferenceListener @ 0x1400BFEA0 (TcpDereferenceListener.c)
 */

PVOID __fastcall WfpAleReleaseStackEndpoint(volatile signed __int32 *a1, int a2)
{
  PVOID result; // rax

  if ( a1 != (volatile signed __int32 *)-1LL )
  {
    switch ( a2 )
    {
      case 2:
        return (PVOID)TcpDereferenceListener((__int64)a1);
      case 3:
        return TcpDereferenceTcb((__int64)a1);
      case 4:
        return (PVOID)UdpDereferenceEndpoint((__int64)a1);
      case 5:
        return (PVOID)RawDereferenceEndpoint(a1);
    }
  }
  return result;
}
