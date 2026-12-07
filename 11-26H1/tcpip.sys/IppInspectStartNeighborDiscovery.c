/*
 * XREFs of IppInspectStartNeighborDiscovery
 * Callers:
 *     AlepFillEdgeInterfaceRelatedFields
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IppProcessPhysicalInterfaceRequest
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimOptionalReauthorizeConnection
 *     WfpGetProfileIdFromInterface
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 * Callees:
 *     IppResolveNeighbor
 */

__int64 __fastcall IppInspectStartNeighborDiscovery(__int64 a1)
{
  IppResolveNeighbor(a1, 0LL, 1, 0);
  return 259LL;
}
