/*
 * XREFs of HasPrefix @ 0x14008C350
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x1400160B0 (WfpAleMatchStatefulEndpoint.c)
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x14008A49C (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppFindProxyNeighbor @ 0x14008B49C (IppFindProxyNeighbor.c)
 *     IppGetProxyLocalAddress @ 0x14008C130 (IppGetProxyLocalAddress.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1400D5AA0 (IpFlcReceivePreValidatedPackets.c)
 *     IppUpdateMinimumReceivedHopCountFromControl @ 0x1400D9240 (IppUpdateMinimumReceivedHopCountFromControl.c)
 *     IppAddOrDeletePersistentRoutes @ 0x14011EB04 (IppAddOrDeletePersistentRoutes.c)
 *     Ipv6SitePrefixMatch @ 0x1401364DC (Ipv6SitePrefixMatch.c)
 * Callees:
 *     <none>
 */

bool __fastcall HasPrefix(_BYTE *a1, _BYTE *a2, unsigned int a3)
{
  while ( a3 > 8 )
  {
    if ( *a1 != *a2 )
      return 0;
    ++a2;
    ++a1;
    a3 -= 8;
  }
  return !a3 || *a1 >> (8 - a3) == *a2 >> (8 - a3);
}
