/*
 * XREFs of HalpDmaLinkContiguousTranslations
 * Callers:
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV3
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV2
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolV3
 *     HalpDmaAllocateMapRegisters
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpDmaLinkContiguousTranslations(__int64 a1, unsigned int a2, int a3)
{
  __int64 *v3; // r9
  unsigned int v5; // eax
  __int64 v6; // r10
  __int64 v7; // r8
  unsigned int v8; // edi
  __int64 v9; // r11
  __int64 v10; // rdx
  __int64 i; // rax

  v3 = *(__int64 **)(a1 + 48);
  while ( v3 )
  {
    v5 = *((_DWORD *)v3 + 2);
    if ( a2 < v5 )
    {
      v6 = v3[2] + 72LL * a2;
      goto LABEL_5;
    }
    v3 = (__int64 *)*v3;
    a2 -= v5;
  }
  v6 = 0LL;
LABEL_5:
  v7 = v3[2];
  v8 = *((_DWORD *)v3 + 2);
  v9 = 0LL;
  v10 = (v6 - v7) / 72;
  for ( i = v7 + 72LL * (unsigned int)v10; a3; --a3 )
  {
    if ( (unsigned int)v10 >= v8 )
    {
      LODWORD(v10) = 0;
      v3 = (__int64 *)*v3;
      i = v3[2];
    }
    if ( v9 )
    {
      *(_QWORD *)(v9 + 8) = i;
    }
    v9 = i;
    LODWORD(v10) = v10 + 1;
    i += 72LL;
  }
  return v6;
}
