/*
 * XREFs of CmpKeyEnumStackReset
 * Callers:
 *     CmpSubtreeEnumeratorAdvance
 *     CmRenameKey
 * Callees:
 *     CmpKeyEnumStackEntryCleanup
 *     CmpKeyEnumStackEntryInitialize
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpResetKeyNodeStack
 */

__int64 __fastcall CmpKeyEnumStackReset(__int64 a1)
{
  __int64 result; // rax
  __int16 i; // si
  _QWORD *EntryAtLayerHeight; // rbx

  *(_BYTE *)(a1 + 4) = 0;
  CmpResetKeyNodeStack((__int16 *)(a1 + 8));
  result = 0LL;
  for ( i = 0; i <= *(__int16 *)a1; ++i )
  {
    EntryAtLayerHeight = (_QWORD *)CmpKeyEnumStackGetEntryAtLayerHeight(a1, i);
    CmpKeyEnumStackEntryCleanup(EntryAtLayerHeight);
    result = CmpKeyEnumStackEntryInitialize(EntryAtLayerHeight);
  }
  return result;
}
