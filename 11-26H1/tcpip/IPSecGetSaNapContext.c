/*
 * XREFs of IPSecGetSaNapContext @ 0x14028291C
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x14012ADC8 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaNapContext(__int64 a1)
{
  return *(unsigned int *)(a1 + 220);
}
