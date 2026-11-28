/*
 * XREFs of ?HasKey@CFilePickerFileTypesOrderedMap@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180408540
 * Callers:
 *     <none>
 * Callees:
 *     ?_LookupValue@CFilePickerFileTypesOrderedMap@@AEAAJPEAUHSTRING__@@PEAI@Z @ 0x18040D4D8 (-_LookupValue@CFilePickerFileTypesOrderedMap@@AEAAJPEAUHSTRING__@@PEAI@Z.c)
 */

__int64 __fastcall CFilePickerFileTypesOrderedMap::HasKey(CFilePickerFileTypesOrderedMap *this, HSTRING a2, bool *a3)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  *a3 = (int)CFilePickerFileTypesOrderedMap::_LookupValue(
               (CFilePickerFileTypesOrderedMap *)((char *)this - 16),
               a2,
               &v4) >= 0;
  return 0LL;
}
