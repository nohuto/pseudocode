/*
 * XREFs of ?get_DefaultFileExtension@CFileSavePicker@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18040E200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePicker::get_DefaultFileExtension(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(*(this - 16), a2);
}
