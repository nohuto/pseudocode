/*
 * XREFs of CmpPopulateKeyNodeStackFromKeyNodeStack
 * Callers:
 *     CmpSubtreeEnumeratorStartForKeyNodeStack
 * Callees:
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 */

void __fastcall CmpPopulateKeyNodeStackFromKeyNodeStack(__int64 a1, __int16 *a2)
{
  __int16 i; // bx
  __int64 EntryAtLayerHeight; // rdi
  __int16 v6; // dx
  __int64 v7; // rax
  unsigned int v8; // edx
  ULONG_PTR v9; // rcx
  unsigned int *v10; // r8
  unsigned __int64 CellFlat; // rax

  for ( i = *a2; i >= 0; --i )
  {
    EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight(a1, i);
    v7 = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a2, v6);
    v8 = *(_DWORD *)(v7 + 8);
    if ( v8 != -1 )
    {
      v9 = *(_QWORD *)v7;
      v10 = (unsigned int *)(EntryAtLayerHeight + 24);
      *(_QWORD *)EntryAtLayerHeight = *(_QWORD *)v7;
      *(_DWORD *)(EntryAtLayerHeight + 8) = v8;
      if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v9, v8, v10);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v9, v8, v10);
      }
      *(_QWORD *)(EntryAtLayerHeight + 16) = CellFlat;
    }
  }
}
