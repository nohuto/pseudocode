/*
 * XREFs of CmpValueEnumStackStartFromKeyNodeStack
 * Callers:
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpGetValueCountForKeyNodeStack
 *     CmpValueEnumStackStartFromKcbStack
 * Callees:
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpValueEnumStackEntryInitialize
 *     CmpValueEnumStackEntryStart
 *     CmpValueEnumStackGetEntryAtLayerHeight
 *     ExAllocatePool2
 */

__int64 __fastcall CmpValueEnumStackStartFromKeyNodeStack(__int64 a1, __int16 *a2)
{
  __int16 v4; // bx
  __int16 v5; // dx
  __int64 *EntryAtLayerHeight; // rax
  __int64 *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rdx
  ULONG_PTR v10; // rcx
  __int64 v11; // r9
  __int16 v13; // bx
  PVOID Pool2; // rax
  unsigned __int16 i; // dx
  __int16 v16; // dx

  if ( *a2 >= 2 )
  {
    v13 = *a2 - 1;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 32LL * v13, '07MC');
    *(_QWORD *)(a1 + 80) = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    for ( i = 0; (__int16)i < v13; i = v16 + 1 )
    {
      CmpValueEnumStackEntryInitialize((_OWORD *)(*(_QWORD *)(a1 + 80) + 32LL * i));
    }
  }
  v4 = *a2;
  for ( *(_WORD *)(a1 + 12) = *a2; v4 >= 0; --v4 )
  {
    CmpValueEnumStackGetEntryAtLayerHeight(a1, v4);
    EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a2, v5);
    v7 = EntryAtLayerHeight;
    v8 = EntryAtLayerHeight[2];
    if ( v8 )
    {
      if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*EntryAtLayerHeight, v8) == 1 )
      {
        break;
      }
      CmpValueEnumStackEntryStart(v11, v10, v9);
      if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*v7, v7[2]) )
      {
        break;
      }
    }
  }
  return 0LL;
}
