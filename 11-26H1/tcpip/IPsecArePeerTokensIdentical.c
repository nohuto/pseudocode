/*
 * XREFs of IPsecArePeerTokensIdentical @ 0x140280988
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1400E0A98 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

_BOOL8 __fastcall IPsecArePeerTokensIdentical(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(unsigned int *)(a2 + 8);
  return *(_DWORD *)(a1 + 8) == (_DWORD)v2 && memcmp(*(const void **)(a1 + 16), *(const void **)(a2 + 16), 24 * v2) == 0;
}
