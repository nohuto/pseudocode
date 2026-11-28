/*
 * XREFs of ?GetLanguage@CAppSpace@@UEAAJPEAPEAG@Z @ 0x180314AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppSpace::GetLanguage(LPCWSTR *this, LPWSTR *a2)
{
  return SHStrDupW(this[15], a2);
}
