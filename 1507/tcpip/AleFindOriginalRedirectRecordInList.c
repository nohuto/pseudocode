/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C0141A50
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C00482F8 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C006E118 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C01423F4 (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 32) )
    a1 = *(_QWORD *)(a1 + 32);
  return a1;
}
