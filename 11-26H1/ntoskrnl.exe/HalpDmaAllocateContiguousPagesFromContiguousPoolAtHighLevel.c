/*
 * XREFs of HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel
 * Callers:
 *     HalpDmaAllocateMapRegistersAtHighLevel
 * Callees:
 *     HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV3
 *     HalpDmaGetAdapterVersion
 *     HalpDmaLinkContiguousTranslations
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevel(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 v5; // rcx
  ULONG v6; // r8d
  int v8; // ebp
  ULONG v9; // r8d
  ULONG ClearBitsAndSet; // eax
  ULONG v11; // edi
  __int64 v12; // rcx
  __int64 v13; // r8
  ULONG i; // edx

  if ( (unsigned int)HalpDmaGetAdapterVersion(a1) != 2 )
  {
    return HalpDmaAllocateContiguousPagesFromContiguousPoolAtHighLevelV3(v5, a2, v6);
  }
  v8 = -1;
  v9 = 0;
LABEL_4:
  ClearBitsAndSet = RtlFindClearBitsAndSet(*(PRTL_BITMAP *)(a2 + 24), a3, v9);
  v11 = ClearBitsAndSet;
  if ( ClearBitsAndSet == -1 || ClearBitsAndSet == v8 )
  {
    return 0LL;
  }
  if ( v8 == -1 )
  {
    v8 = ClearBitsAndSet;
  }
  v12 = HalpDmaLinkContiguousTranslations(a2, ClearBitsAndSet, a3);
  v13 = v12;
  for ( i = 0; i < a3; ++i )
  {
    if ( (*(_QWORD *)(v13 + 48) & 0xFFFFFFFFFFFFF000uLL) == 0 )
    {
      v9 = v11 + i + 1;
      goto LABEL_4;
    }
    v13 = *(_QWORD *)(v13 + 8);
  }
  return v12;
}
