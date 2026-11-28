/*
 * XREFs of IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x1C01F2094
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C017208C (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPeerSupportsGuaranteeEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 464) & 0x20;
}
