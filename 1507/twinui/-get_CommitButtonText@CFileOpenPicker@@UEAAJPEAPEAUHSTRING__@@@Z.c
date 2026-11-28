/*
 * XREFs of ?get_CommitButtonText@CFileOpenPicker@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18040E040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPicker::get_CommitButtonText(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(*(this - 14), a2);
}
