/*
 * XREFs of ?get_CallerPackageFamilyName@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18053B020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::get_CallerPackageFamilyName(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[48], a2);
}
