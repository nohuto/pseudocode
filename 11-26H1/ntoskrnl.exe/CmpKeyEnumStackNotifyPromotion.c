/*
 * XREFs of CmpKeyEnumStackNotifyPromotion
 * Callers:
 *     CmpPartialPromoteSubkeys
 *     CmpPromoteSubtree
 * Callees:
 *     CmpKeyEnumStackEntryNotifyPromotion
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpKeyNodeStackEntryReset
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 */

unsigned __int64 __fastcall CmpKeyEnumStackNotifyPromotion(__int16 *a1)
{
  unsigned __int64 EntryAtLayerHeight; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v4; // rbx
  ULONG_PTR v5; // rcx
  unsigned int *v6; // r8
  unsigned int v7; // edx

  EntryAtLayerHeight = CmpKeyEnumStackGetEntryAtLayerHeight((__int64)a1, *a1);
  CmpKeyEnumStackEntryNotifyPromotion(EntryAtLayerHeight);
  result = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)(a1 + 4), *a1);
  v4 = result;
  if ( *(_DWORD *)(result + 8) == -1 )
  {
    CmpKeyNodeStackEntryReset((__int64 *)result);
    v5 = *(_QWORD *)EntryAtLayerHeight;
    v6 = (unsigned int *)(v4 + 24);
    v7 = *(_DWORD *)(EntryAtLayerHeight + 112);
    *(_QWORD *)v4 = *(_QWORD *)EntryAtLayerHeight;
    *(_DWORD *)(v4 + 8) = v7;
    if ( (*(_BYTE *)(v5 + 140) & 1) != 0 )
    {
      result = HvpGetCellFlat(v5, v7, v6);
    }
    else
    {
      result = HvpGetCellPaged(v5, v7, v6);
    }
    *(_QWORD *)(v4 + 16) = result;
  }
  return result;
}
