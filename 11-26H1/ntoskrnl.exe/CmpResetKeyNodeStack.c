/*
 * XREFs of CmpResetKeyNodeStack
 * Callers:
 *     CmpKeyEnumStackReset
 *     CmRenameKey
 * Callees:
 *     CmpKeyNodeStackEntryReset
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 */

__int64 __fastcall CmpResetKeyNodeStack(__int16 *a1)
{
  __int16 v1; // bx
  __int64 result; // rax
  __int64 *EntryAtLayerHeight; // rax

  v1 = 0;
  for ( result = 0LL; v1 <= *a1; ++v1 )
  {
    EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v1);
    result = CmpKeyNodeStackEntryReset(EntryAtLayerHeight);
  }
  return result;
}
