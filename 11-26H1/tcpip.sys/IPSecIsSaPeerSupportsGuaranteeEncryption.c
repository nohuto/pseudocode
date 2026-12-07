/*
 * XREFs of IPSecIsSaPeerSupportsGuaranteeEncryption
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPeerSupportsGuaranteeEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20;
}
