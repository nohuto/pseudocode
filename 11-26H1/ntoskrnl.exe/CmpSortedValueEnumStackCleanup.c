/*
 * XREFs of CmpSortedValueEnumStackCleanup
 * Callers:
 *     CmpGetValueCountForKeyNodeStack
 * Callees:
 *     CmpSortedValueEnumStackEntryCleanup
 *     CmpValueEnumStackGetEntryAtLayerHeight
 *     CmSiFreeMemory
 */

void __fastcall CmpSortedValueEnumStackCleanup(__int64 a1)
{
  __int16 i; // di
  struct _PRIVILEGE_SET *v3; // rcx
  __int64 EntryAtLayerHeight; // rax

  for ( i = 0; i <= *(__int16 *)(a1 + 8); ++i )
  {
    EntryAtLayerHeight = CmpValueEnumStackGetEntryAtLayerHeight(a1, i);
    CmpSortedValueEnumStackEntryCleanup(EntryAtLayerHeight);
  }
  v3 = *(struct _PRIVILEGE_SET **)(a1 + 80);
  if ( v3 )
  {
    CmSiFreeMemory(v3);
  }
}
