/*
 * XREFs of Normalization__CanCombinableCharactersCombine
 * Callers:
 *     Normalization__CanCombineWithStartBase
 *     Normalization__CanCombineWithStartFirstPair
 *     Normalization__IsNormalized
 *     Normalization__NormalizeCharacter
 *     NormBuffer__LastStartBasePair
 *     NormBuffer__RecheckStartCombinations
 * Callees:
 *     <none>
 */

__int64 __fastcall Normalization__CanCombinableCharactersCombine(__int64 a1, int a2, int a3)
{
  int v5; // ecx
  int v6; // edx
  __int64 v7; // rax
  unsigned __int16 i; // r10
  __int64 v9; // r9
  int v10; // ecx

  if ( ((a2 & 0x1F0000) == 0) == ((a3 & 0x1F0000) == 0) )
  {
    v5 = *(_DWORD *)(a1 + 88);
    if ( v5 )
    {
      v6 = (a2 + 12541 * a3) % v5;
      v7 = *(_QWORD *)(a1 + 96);
      for ( i = *(_WORD *)(v7 + 2LL * (unsigned __int16)v6); i < *(_WORD *)(v7 + 2LL * (unsigned __int16)v6 + 2); i += 3 )
      {
        v9 = *(_QWORD *)(a1 + 104);
        v10 = *(unsigned __int16 *)(v9 + 2LL * i);
        if ( a2 == v10 && a3 == *(unsigned __int16 *)(v9 + 2LL * i + 2) )
        {
          return *(unsigned __int16 *)(v9 + 2LL * i + 4);
        }
        if ( (unsigned __int16)(v10 + 10240) <= 0x7FFu )
        {
          if ( a2 > 0xFFFF
            && (_WORD)v10 == (unsigned __int16)((a2 - 0x10000) / 1024) - 10240
            && *(_WORD *)(v9 + 2LL * i + 2) == (unsigned __int16)((a2 - 0x10000) % 1024) - 9216
            && *(_WORD *)(v9 + 2LL * i + 4) == (unsigned __int16)((a3 - 0x10000) / 1024) - 10240
            && *(_WORD *)(v9 + 2LL * i + 6) == (unsigned __int16)((a3 - 0x10000) % 1024) - 9216 )
          {
            return (*(unsigned __int16 *)(v9 + 2LL * i + 8) << 10)
                 + (unsigned int)*(unsigned __int16 *)(v9 + 2LL * i + 10)
                 - 56613888;
          }
          i += 3;
        }
      }
    }
  }
  return 0LL;
}
