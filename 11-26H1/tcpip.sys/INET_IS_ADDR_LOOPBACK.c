/*
 * XREFs of INET_IS_ADDR_LOOPBACK
 * Callers:
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppGetAllBestRouteParameters
 *     IppHandleNeighborAdvertisement
 *     IppIsInvalidSourceAddressStrict
 *     IppJoinPath
 *     IppProcessHeaderIncludeHeader
 *     IppRedirectPath
 *     IppSetAllNeighborParametersHelper
 *     IppValidateSetAllLocalAddressParameters
 *     IppValidateSetAllRouteParameters
 *     IpSetAllProxyNeighborParameters
 * Callees:
 *     <none>
 */

BOOLEAN INET_IS_ADDR_LOOPBACK(ADDRESS_FAMILY af, const void *a)
{
  if ( af != 23 )
  {
    return *(_BYTE *)a == 127;
  }
  return !*(_WORD *)a
      && !*((_WORD *)a + 1)
      && !*((_WORD *)a + 2)
      && !*((_WORD *)a + 3)
      && !*((_WORD *)a + 4)
      && !*((_WORD *)a + 5)
      && !*((_WORD *)a + 6)
      && *((_WORD *)a + 7) == 256;
}
