/*
 * XREFs of ?get_EnterpriseId@CFileSavePicker@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18040E220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePicker::get_EnterpriseId(HSTRING *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsDuplicateString(*(this - 14), a2);
}
