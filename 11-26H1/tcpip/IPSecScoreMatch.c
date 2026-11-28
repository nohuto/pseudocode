/*
 * XREFs of IPSecScoreMatch @ 0x14027B940
 * Callers:
 *     IPSecArbitrateBestMatch @ 0x14027B870 (IPSecArbitrateBestMatch.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 *     IPSecGetAssociatedInboundSa @ 0x14027B9FC (IPSecGetAssociatedInboundSa.c)
 */

__int64 __fastcall IPSecScoreMatch(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 AssociatedInboundSa; // rax
  __int64 v7; // rdx
  int v8; // ecx
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax

  AssociatedInboundSa = IPSecGetAssociatedInboundSa(a2);
  v8 = *(_DWORD *)(a1 + 176);
  if ( !v8 || (v9 = 0, AssociatedInboundSa) && v8 == *(_DWORD *)(AssociatedInboundSa + 216) )
    v9 = 2;
  v10 = *(unsigned int *)(v7 + 232);
  if ( *(_DWORD *)(a1 + 96) == (_DWORD)v10 )
  {
    LODWORD(v11) = memcmp(*(const void **)(a1 + 104), *(const void **)(v7 + 240), 24 * v10);
    if ( !(_DWORD)v11 && (*(_QWORD *)(a2 + 248) != 0LL) == (*(_QWORD *)(a1 + 112) != v11) )
      v9 |= 1u;
  }
  if ( (*(_DWORD *)(a2 + 504) & 8) == 0
    || a3 && (*(_DWORD *)(a3 + 504) & 8) != 0 && *(_QWORD *)(a2 + 176) < *(_QWORD *)(a3 + 176) )
  {
    v9 += 2;
  }
  return v9;
}
