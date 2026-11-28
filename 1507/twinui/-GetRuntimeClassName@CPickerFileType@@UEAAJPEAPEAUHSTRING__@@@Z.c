/*
 * XREFs of ?GetRuntimeClassName@CPickerFileType@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180407EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerFileType::GetRuntimeClassName(CPickerFileType *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.PickerFileType", 0x26u, a2);
}
