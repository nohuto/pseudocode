/*
 * XREFs of HasPrefix
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 *     IppAddOrDeletePersistentRoutes
 *     IppDispatchReceivePacketHelper
 *     IppFindProxyNeighbor
 *     IppGetProxyLocalAddress
 *     IppUpdateMinimumReceivedHopCountFromControl
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 *     Ipv6SitePrefixMatch
 *     WfpAleMatchStatefulEndpoint
 * Callees:
 *     <none>
 */

bool __fastcall HasPrefix(_BYTE *a1, _BYTE *a2, unsigned int a3)
{
  while ( a3 > 8 )
  {
    if ( *a1 != *a2 )
    {
      return 0;
    }
    ++a2;
    ++a1;
    a3 -= 8;
  }
  return !a3 || *a1 >> (8 - a3) == *a2 >> (8 - a3);
}
