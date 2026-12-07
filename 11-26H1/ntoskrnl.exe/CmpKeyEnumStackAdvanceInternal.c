/*
 * XREFs of CmpKeyEnumStackAdvanceInternal
 * Callers:
 *     CmpKeyEnumStackAdvance
 * Callees:
 *     CmpCompareKeysByName
 *     CmpKeyEnumStackEntryAdvance
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpKeyNodeStackEntryReset
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 */

__int64 __fastcall CmpKeyEnumStackAdvanceInternal(__int64 a1)
{
  __int16 i; // di
  __int16 v3; // dx
  __int64 *EntryAtLayerHeight; // rsi
  __int16 v5; // di
  __int64 v6; // rbp
  __int16 v7; // si
  unsigned __int64 v8; // r14
  __int64 v9; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  ULONG_PTR v15; // rcx
  __int64 v16; // rdi
  unsigned int v17; // edx
  unsigned int *v18; // r8
  unsigned __int64 CellFlat; // rax

  if ( *(_BYTE *)(a1 + 4) )
  {
    for ( i = 0; i <= *(__int16 *)a1; ++i )
    {
      EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight(a1 + 8, i);
      if ( EntryAtLayerHeight[2] )
      {
        v11 = CmpKeyEnumStackGetEntryAtLayerHeight(a1, v3);
        CmpKeyEnumStackEntryAdvance(v11);
        CmpKeyNodeStackEntryReset(EntryAtLayerHeight);
      }
    }
  }
  v5 = *(_WORD *)a1;
  *(_BYTE *)(a1 + 4) = 1;
  v6 = 0LL;
  v7 = -1;
  if ( v5 < 0 )
  {
    return 2147483674LL;
  }
  do
  {
    v8 = CmpKeyEnumStackGetEntryAtLayerHeight(a1, v5);
    v9 = *(_QWORD *)(v8 + 120);
    if ( v9 && (!v6 || (int)CmpCompareKeysByName(v9, v6) < 0) )
    {
      v6 = *(_QWORD *)(v8 + 120);
      v7 = v5;
    }
    --v5;
  }
  while ( v5 >= 0 );
  if ( !v6 )
  {
    return 2147483674LL;
  }
  for ( ; v7 >= 0; --v7 )
  {
    v12 = CmpKeyEnumStackGetEntryAtLayerHeight(a1, v7);
    v13 = *(_QWORD *)(v12 + 120);
    if ( v13 && (v13 == v6 || !(unsigned int)CmpCompareKeysByName(v13, v6)) )
    {
      v14 = CmpKeyNodeStackGetEntryAtLayerHeight(a1 + 8, v7);
      v15 = *(_QWORD *)v12;
      v16 = v14;
      v17 = *(_DWORD *)(v12 + 112);
      *(_QWORD *)v14 = *(_QWORD *)v12;
      v18 = (unsigned int *)(v14 + 24);
      *(_DWORD *)(v14 + 8) = v17;
      if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v15, v17, v18);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v15, v17, v18);
      }
      *(_QWORD *)(v16 + 16) = CellFlat;
    }
  }
  return 0LL;
}
