/*
 * XREFs of IPSecOutboundForwardDoTunnelProcessing @ 0x140268894
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x14026B3C0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1402818D0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 * Callees:
 *     IpIsPacketFragmentGrouped @ 0x1401982E4 (IpIsPacketFragmentGrouped.c)
 */

bool __fastcall IPSecOutboundForwardDoTunnelProcessing(int a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a3 + 8);
  return *(_DWORD *)(v3 + 144) == 3 && (*(_DWORD *)(v3 + 152) & 0x40) != 0 || IpIsPacketFragmentGrouped(a1, a2) == 0;
}
