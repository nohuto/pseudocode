/*
 * XREFs of WfpReinjectTunnelPacket
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     WfpDiscoverPhysicalNexthopInterfaceComplete
 * Callees:
 *     WfpReinjectTunnelPacketFL
 *     WfpReinjectTunnelPacketTL
 */

__int64 __fastcall WfpReinjectTunnelPacket(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 84) )
  {
    return WfpReinjectTunnelPacketTL(a1);
  }
  else
  {
    return WfpReinjectTunnelPacketFL(a1);
  }
}
