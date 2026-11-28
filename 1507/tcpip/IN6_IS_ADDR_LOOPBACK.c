/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C003C2B8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0036C38 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0038008 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborSolicitation @ 0x1C0039460 (IppHandleNeighborSolicitation.c)
 *     TcpIoControlTcb @ 0x1C003A90C (TcpIoControlTcb.c)
 *     IppGetAllBestRouteParameters @ 0x1C003AD84 (IppGetAllBestRouteParameters.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C003BC8C (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003BD30 (IpNlpReferenceLocalAddress.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C003C9E0 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C003D978 (IppCreateSortedAddressPairsEx.c)
 *     InetSetSockAddr @ 0x1C003DD70 (InetSetSockAddr.c)
 *     IppEvaluateSortInformation @ 0x1C004AB00 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C004C2E0 (IppJoinPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C004E490 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppCanonicalizeScopeId @ 0x1C005430C (IppCanonicalizeScopeId.c)
 *     AleInspectTcpDatagram @ 0x1C006189C (AleInspectTcpDatagram.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C006BFE4 (TcpFindAndReferenceLocalDestinationAddress.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C006E118 (WfpAlepReauthorizeOutboundConnection.c)
 *     UdpEnumerateEndpoints @ 0x1C007657C (UdpEnumerateEndpoints.c)
 *     TcpEnumerateConnections @ 0x1C007BD18 (TcpEnumerateConnections.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00831B4 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetExternalScopeId @ 0x1C00AE4E8 (IppGetExternalScopeId.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C0164D40 (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C01655B0 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C016971C (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LOOPBACK(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0]
    && !a->u.Word[1]
    && !a->u.Word[2]
    && !a->u.Word[3]
    && !a->u.Word[4]
    && !a->u.Word[5]
    && !a->u.Word[6]
    && a->u.Word[7] == 256 )
  {
    return 1;
  }
  return result;
}
