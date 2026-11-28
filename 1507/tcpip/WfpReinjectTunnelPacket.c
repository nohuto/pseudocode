/*
 * XREFs of WfpReinjectTunnelPacket @ 0x1C013AA68
 * Callers:
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0139EC8 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1C013A8F8 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpReinjectTunnelPacket(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 84) )
    return WfpReinjectTunnelPacketTL();
  else
    return WfpReinjectTunnelPacketFL();
}
