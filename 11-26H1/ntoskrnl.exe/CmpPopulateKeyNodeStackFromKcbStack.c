/*
 * XREFs of CmpPopulateKeyNodeStackFromKcbStack
 * Callers:
 *     CmpGetSubKeyCountForKcbStack
 *     CmpStartKeyNodeStackFromKcbStack
 *     CmpSubtreeEnumeratorBeginForKcbStack
 *     CmpValueEnumStackStartFromKcbStack
 * Callees:
 *     CmpGetEffectiveKcbSemantics
 *     CmpGetKcbAtLayerHeight
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 */

void __fastcall CmpPopulateKeyNodeStackFromKcbStack(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 i; // bx
  __int64 EntryAtLayerHeight; // rdi
  __int16 v8; // dx
  __int64 KcbAtLayerHeight; // rax
  __int64 v10; // rbp
  unsigned int v11; // edx
  ULONG_PTR v12; // rcx
  unsigned int *v13; // r8
  unsigned __int64 CellFlat; // rax

  for ( i = *(_WORD *)(a2 + 2); i >= 0; --i )
  {
    EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight(a1, i);
    KcbAtLayerHeight = CmpGetKcbAtLayerHeight(a2, v8);
    v10 = KcbAtLayerHeight;
    v11 = *(_DWORD *)(KcbAtLayerHeight + 40);
    if ( v11 != -1 )
    {
      v12 = *(_QWORD *)(KcbAtLayerHeight + 32);
      v13 = (unsigned int *)(EntryAtLayerHeight + 24);
      *(_QWORD *)EntryAtLayerHeight = v12;
      *(_DWORD *)(EntryAtLayerHeight + 8) = v11;
      if ( (*(_BYTE *)(v12 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v12, v11, v13);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v12, v11, v13);
      }
      *(_QWORD *)(EntryAtLayerHeight + 16) = CellFlat;
    }
    if ( a3 && (unsigned int)CmpGetEffectiveKcbSemantics(v10, a3) )
    {
      break;
    }
  }
}
