/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x14012B4C8
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400BF200 (WfpAleAuthorizeConnectComplete.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x14012B440 (AleProxiedEndpointGetQueryEndpointByType.c)
 *     AleGetOriginalAleFlow @ 0x140174770 (AleGetOriginalAleFlow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 48) )
    a1 = *(_QWORD *)(a1 + 48);
  return a1;
}
