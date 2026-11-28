/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1C013ED3C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 *     IppMapNeighbor @ 0x1C005A294 (IppMapNeighbor.c)
 *     IppUninitializeNeighbor @ 0x1C008B3F8 (IppUninitializeNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008B450 (IppDeleteNeighbor.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C015EBF0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyNeighborResolution @ 0x1C015ED98 (IppNotifyNeighborResolution.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  return WfpDiscoverPhysicalNexthopInterfaceComplete((unsigned int)(a2 - 5) <= 1, a1);
}
