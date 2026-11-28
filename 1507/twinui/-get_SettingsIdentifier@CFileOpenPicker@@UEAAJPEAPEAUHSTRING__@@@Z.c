/*
 * XREFs of ?get_SettingsIdentifier@CFileOpenPicker@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18040E350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPicker::get_SettingsIdentifier(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(*(this - 15), a2);
}
