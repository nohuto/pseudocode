/*
 * XREFs of ?get_SuggestedFileName@CFileSavePicker@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18040E460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePicker::get_SuggestedFileName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(*(this - 13), a2);
}
