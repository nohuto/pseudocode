/*
 * XREFs of ?get_Value@CContactFieldBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactFieldBase::get_Value(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(this[3], a2);
}
