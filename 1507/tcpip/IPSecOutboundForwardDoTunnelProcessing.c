/*
 * XREFs of IPSecOutboundForwardDoTunnelProcessing @ 0x1C01FA5E8
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C01F9110 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C01F9240 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpIsPacketFragmentGrouped @ 0x1C016A0D8 (IpIsPacketFragmentGrouped.c)
 */

bool __fastcall IPSecOutboundForwardDoTunnelProcessing(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // eax

  v3 = *(_QWORD *)(a3 + 8);
  LOBYTE(v4) = 0;
  if ( *(_DWORD *)(v3 + 144) == 3 )
    v4 = *(_DWORD *)(v3 + 152);
  return (v4 & 0x40) != 0 || !IpIsPacketFragmentGrouped(a1, a2);
}
