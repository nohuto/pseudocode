/*
 * XREFs of INET_IS_ADDR_LOOPBACK @ 0x14008CD60
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppGetAllBestRouteParameters @ 0x14005E680 (IppGetAllBestRouteParameters.c)
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     IppProcessHeaderIncludeHeader @ 0x14008D4B0 (IppProcessHeaderIncludeHeader.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x14008DB20 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1400950C0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x14009A660 (IppValidateSetAllRouteParameters.c)
 *     IppSetAllNeighborParametersHelper @ 0x1400FE82C (IppSetAllNeighborParametersHelper.c)
 *     IpSetAllProxyNeighborParameters @ 0x140194860 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x14019613C (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_IS_ADDR_LOOPBACK(__int16 a1, __int64 a2)
{
  if ( a1 != 23 )
    return *(_BYTE *)a2 == 127;
  return !*(_WORD *)a2
      && !*(_WORD *)(a2 + 2)
      && !*(_WORD *)(a2 + 4)
      && !*(_WORD *)(a2 + 6)
      && !*(_WORD *)(a2 + 8)
      && !*(_WORD *)(a2 + 10)
      && !*(_WORD *)(a2 + 12)
      && *(_WORD *)(a2 + 14) == 256;
}
