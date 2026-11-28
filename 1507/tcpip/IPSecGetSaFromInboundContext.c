/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C0203EF8
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C016FD6C (IPsecPopulateAleDiscardState.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01721C4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
