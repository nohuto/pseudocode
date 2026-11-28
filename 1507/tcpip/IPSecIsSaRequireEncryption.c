/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C01F20A0
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C016FD6C (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C017208C (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 464) & 0x8000;
}
