/*
 * XREFs of CmpKeyNodeStackEntryInitialize
 * Callers:
 *     CmpGetSubKeyCountForKcbStack
 *     CmpInitializeKeyNodeStack
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpKeyNodeStackEntryReset
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpStartKeyNodeStack
 *     CmpValueEnumStackStartFromKcbStack
 *     CmSaveKey
 * Callees:
 *     HvpGetCellContextInitialize
 */

__int64 __fastcall CmpKeyNodeStackEntryInitialize(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 8) = -1;
  return HvpGetCellContextInitialize(a1 + 24);
}
