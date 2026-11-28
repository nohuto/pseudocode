/*
 * XREFs of InetInspectDereferenceEndpoint @ 0x1C0118150
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C013ABA0 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleReleaseStackEndpoint @ 0x1C0141570 (WfpAleReleaseStackEndpoint.c)
 *     AleNotifyEndpointDeactivateComplete @ 0x1C0142210 (AleNotifyEndpointDeactivateComplete.c)
 *     WfpAleEnumEndpoints @ 0x1C0145D48 (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0147530 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x1C0094878 (RawCleanupEndpoint.c)
 */

void __fastcall InetInspectDereferenceEndpoint(__int64 a1, int a2)
{
  switch ( a2 )
  {
    case 2:
      TcpDereferenceListener(a1);
      break;
    case 3:
      TcpDereferenceTcb(a1);
      break;
    case 4:
      UdpDereferenceEndpoint(a1);
      break;
    default:
      if ( a2 == 5 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
        RawCleanupEndpoint(a1);
      break;
  }
}
