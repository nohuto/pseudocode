/*
 * XREFs of ?get_Verb@CFileActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18053B580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileActivatedEventArgs::get_Verb(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[42], a2);
}
