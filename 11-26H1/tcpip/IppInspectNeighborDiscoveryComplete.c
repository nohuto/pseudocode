/*
 * XREFs of IppInspectNeighborDiscoveryComplete @ 0x1400D7924
 * Callers:
 *     IppDeleteNeighbor @ 0x14001A9A4 (IppDeleteNeighbor.c)
 *     IppUninitializeNeighbor @ 0x14004D8BC (IppUninitializeNeighbor.c)
 *     IppMapNeighbor @ 0x14004DABC (IppMapNeighbor.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1400B32E0 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyNeighborResolution @ 0x1401353A4 (IppNotifyNeighborResolution.c)
 * Callees:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x1400D7950 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 */

__int64 __fastcall IppInspectNeighborDiscoveryComplete(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = a1;
  if ( a2 == 5 || (LOBYTE(a1) = 0, a2 == 6) )
    LOBYTE(a1) = 1;
  return WfpDiscoverPhysicalNexthopInterfaceComplete(a1, v2);
}
