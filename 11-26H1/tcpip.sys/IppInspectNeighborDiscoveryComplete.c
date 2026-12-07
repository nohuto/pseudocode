/*
 * XREFs of IppInspectNeighborDiscoveryComplete
 * Callers:
 *     IppDeleteNeighbor
 *     IppMapNeighbor
 *     IppNotifyNeighborChangeAtPassive
 *     IppNotifyNeighborResolution
 *     IppUninitializeNeighbor
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete
 */

__int64 *__fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  char v3; // cl

  if ( a2 == 5 || (v3 = 0, a2 == 6) )
  {
    v3 = 1;
  }
  return WfpDiscoverPhysicalNexthopInterfaceComplete(v3, a1);
}
