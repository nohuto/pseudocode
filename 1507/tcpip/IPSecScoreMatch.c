/*
 * XREFs of IPSecScoreMatch @ 0x1C0202D18
 * Callers:
 *     IPSecArbitrateBestMatch @ 0x1C0202334 (IPSecArbitrateBestMatch.c)
 * Callees:
 *     IPSecGetAssociatedInboundSa @ 0x1C01FE414 (IPSecGetAssociatedInboundSa.c)
 *     IPsecArePeerTokensIdentical @ 0x1C01FF444 (IPsecArePeerTokensIdentical.c)
 */

__int64 __fastcall IPSecScoreMatch(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 AssociatedInboundSa; // rax
  __int64 v8; // rdx
  int v9; // ecx

  v6 = 0;
  AssociatedInboundSa = IPSecGetAssociatedInboundSa(a2);
  v9 = *(_DWORD *)(a1 + 176);
  if ( !v9 || AssociatedInboundSa && v9 == *(_DWORD *)(AssociatedInboundSa + 216) )
    v6 = 2;
  if ( IPsecArePeerTokensIdentical(a1 + 88, v8 + 224)
    && (*(_QWORD *)(a2 + 248) != 0LL) == (*(_QWORD *)(a1 + 112) != 0LL) )
  {
    ++v6;
  }
  if ( (*(_DWORD *)(a2 + 464) & 8) == 0
    || a3 && (*(_DWORD *)(a3 + 464) & 8) != 0 && *(_QWORD *)(a2 + 176) < *(_QWORD *)(a3 + 176) )
  {
    v6 += 2;
  }
  return v6;
}
