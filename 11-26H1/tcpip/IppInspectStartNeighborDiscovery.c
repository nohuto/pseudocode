/*
 * XREFs of IppInspectStartNeighborDiscovery @ 0x14004CA44
 * Callers:
 *     WfpGetProfileIdFromInterface @ 0x1400596B0 (WfpGetProfileIdFromInterface.c)
 *     TlShimOptionalReauthorizeConnection @ 0x14007DA00 (TlShimOptionalReauthorizeConnection.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14007E3A4 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1400AA5A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x14011B8F4 (IppProcessPhysicalInterfaceRequest.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401372A4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1401708DC (IppInspectQueryRealNextHopInterfaceComplete.c)
 * Callees:
 *     IppResolveNeighbor @ 0x14004CA70 (IppResolveNeighbor.c)
 */

__int64 __fastcall IppInspectStartNeighborDiscovery(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  IppResolveNeighbor(a1, 0LL, a3, 0LL);
  return 259LL;
}
