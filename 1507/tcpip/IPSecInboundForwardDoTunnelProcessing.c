/*
 * XREFs of IPSecInboundForwardDoTunnelProcessing @ 0x1C01F96B8
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C01F8EB0 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C01F8FE0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpIsPacketFragmentGrouped @ 0x1C016A0D8 (IpIsPacketFragmentGrouped.c)
 */

char __fastcall IPSecInboundForwardDoTunnelProcessing(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  int v4; // r9d
  int v5; // r8d

  v3 = *(_QWORD *)(a3 + 8);
  LOBYTE(v4) = 0;
  if ( *(_DWORD *)(v3 + 144) == 3 )
    v4 = *(_DWORD *)(v3 + 152);
  v5 = gIPsecFwdStateTrackingEnabledV6;
  if ( !a1 )
    v5 = gIPsecFwdStateTrackingEnabledV4;
  if ( !v5 )
    return (v4 & 0x40) == 0;
  if ( (v4 & 0x40) != 0 )
    return 1;
  return IpIsPacketFragmentGrouped(a1, a2) == 0;
}
