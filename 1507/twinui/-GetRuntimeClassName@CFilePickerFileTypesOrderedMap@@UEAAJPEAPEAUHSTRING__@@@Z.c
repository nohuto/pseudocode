/*
 * XREFs of ?GetRuntimeClassName@CFilePickerFileTypesOrderedMap@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180407E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilePickerFileTypesOrderedMap::GetRuntimeClassName(
        CFilePickerFileTypesOrderedMap *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.FilePickerFileTypesOrderedMap", 0x35u, a2);
}
