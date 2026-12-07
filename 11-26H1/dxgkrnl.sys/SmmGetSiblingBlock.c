/*
 * XREFs of SmmGetSiblingBlock
 * Callers:
 *     SmmCoalesceBlocks
 *     SmmReleaseBlock
 * Callees:
 *     <none>
 */

__int64 __fastcall SmmGetSiblingBlock(__int64 a1, __int64 *a2)
{
  unsigned __int64 v2; // r8
  __int64 v4; // rcx
  __int64 v6; // rax

  v2 = a2[4];
  v4 = (v2 >> 53) & 0x3F;
  if ( (v2 & ((2LL << v4) - 1) & 0xFFFFFFFFFFFFFLL) != 0 )
  {
    v6 = a2[1];
  }
  else
  {
    if ( (1LL << v4) + (v2 & 0xFFFFFFFFFFFFFLL) >= *(_QWORD *)(a1 + 1248) >> 12 )
    {
      return 0LL;
    }
    v6 = *a2;
  }
  if ( ((*(_QWORD *)(v6 + 32) >> 53) & 0x3F) != ((v2 >> 53) & 0x3F) )
  {
    return 0LL;
  }
  return v6;
}
