/*
 * XREFs of ?get_UnstructuredAddress@CContactLocationField@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CContactLocationField::get_UnstructuredAddress(HSTRING *this, HSTRING *a2)
{
  return WindowsDuplicateString(*(this - 1), a2);
}
