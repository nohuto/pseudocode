/*
 * XREFs of IPsecArePeerTokensIdentical @ 0x1C01FF444
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C016FA3C (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01FBAC4 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecComparePeerTokens @ 0x1C01FF59C (IPsecComparePeerTokens.c)
 *     IPSecScoreMatch @ 0x1C0202D18 (IPSecScoreMatch.c)
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

_BOOL8 __fastcall IPsecArePeerTokensIdentical(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(unsigned int *)(a2 + 8);
  return *(_DWORD *)(a1 + 8) == (_DWORD)v2 && !memcmp(*(const void **)(a1 + 16), *(const void **)(a2 + 16), 24 * v2);
}
