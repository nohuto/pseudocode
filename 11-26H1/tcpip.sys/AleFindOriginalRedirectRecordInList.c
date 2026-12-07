/*
 * XREFs of AleFindOriginalRedirectRecordInList
 * Callers:
 *     AleGetOriginalAleFlow
 *     AleProxiedEndpointGetQueryEndpointByType
 *     WfpAleAuthorizeConnect
 *     WfpAleAuthorizeConnectComplete
 *     WfpAlepAuthorizeConnect
 *     WfpAlepReauthorizeOutboundConnection
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
  {
    a1 = *(_QWORD *)(a1 + 48);
  }
  return a1;
}
