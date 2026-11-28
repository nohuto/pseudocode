/*
 * XREFs of ?get_EnterpriseId@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180236930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerActivatedEventArgs::get_EnterpriseId(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[9], a2);
}
