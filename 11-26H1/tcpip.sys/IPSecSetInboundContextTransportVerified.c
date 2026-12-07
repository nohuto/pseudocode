/*
 * XREFs of IPSecSetInboundContextTransportVerified
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetInboundContextTransportVerified(_DWORD *a1)
{
  *a1 |= 0x10u;
}
