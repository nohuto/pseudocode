/*
 * XREFs of WfpReinjectTunnelPacket @ 0x1400D7BBC
 * Callers:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1400D7950 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1401708DC (IppInspectQueryRealNextHopInterfaceComplete.c)
 * Callees:
 *     WfpReinjectTunnelPacketFL @ 0x1400D7BE0 (WfpReinjectTunnelPacketFL.c)
 *     WfpReinjectTunnelPacketTL @ 0x140154C74 (WfpReinjectTunnelPacketTL.c)
 */

__int64 __fastcall WfpReinjectTunnelPacket(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 84) )
    return WfpReinjectTunnelPacketTL();
  else
    return WfpReinjectTunnelPacketFL();
}
