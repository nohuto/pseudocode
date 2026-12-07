/*
 * XREFs of CmpSortedValueEnumStackStartFromKeyNodeStack
 * Callers:
 *     CmpGetValueCountForKeyNodeStack
 * Callees:
 *     CmpAllocatePool
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpSortedValueEnumStackEntryStart
 *     CmpValueEnumStackGetEntryAtLayerHeight
 */

__int64 __fastcall CmpSortedValueEnumStackStartFromKeyNodeStack(__int64 a1, __int16 *a2)
{
  __int16 v2; // bx
  __int64 result; // rax
  __int64 *EntryAtLayerHeight; // rdi
  __int16 v7; // dx
  __int64 v8; // rdx
  __int64 v9; // rdx
  ULONG_PTR v10; // rcx
  __int64 v11; // r9
  __int16 v12; // di
  PVOID Pool; // rax
  unsigned __int16 i; // cx
  __int64 v15; // rax
  _OWORD *v16; // rax

  v2 = *a2;
  if ( (__int16)(*a2 + 1) > 2 )
  {
    v12 = v2 - 1;
    Pool = CmpAllocatePool(POOL_FLAG_PAGED, 32LL * (__int16)(v2 - 1), 0x39374D43u);
    *(_QWORD *)(a1 + 80) = Pool;
    if ( !Pool )
    {
      return 3221225626LL;
    }
    for ( i = 0; (__int16)i < v12; v16[1] = 0LL )
    {
      v15 = 32LL * i++;
      v16 = (_OWORD *)(*(_QWORD *)(a1 + 80) + v15);
      *v16 = 0LL;
    }
  }
  *(_WORD *)(a1 + 8) = v2;
  while ( v2 >= 0 )
  {
    EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a2, v2);
    CmpValueEnumStackGetEntryAtLayerHeight(a1, v7);
    v8 = EntryAtLayerHeight[2];
    if ( v8 )
    {
      if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*EntryAtLayerHeight, v8) == 1 )
      {
        break;
      }
      result = CmpSortedValueEnumStackEntryStart(v11, v10, v9);
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( (unsigned int)CmpGetEffectiveKeyNodeSemantics(*EntryAtLayerHeight, EntryAtLayerHeight[2]) )
      {
        break;
      }
    }
    --v2;
  }
  return 0LL;
}
