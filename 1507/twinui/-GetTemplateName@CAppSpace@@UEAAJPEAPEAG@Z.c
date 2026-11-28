/*
 * XREFs of ?GetTemplateName@CAppSpace@@UEAAJPEAPEAG@Z @ 0x180314DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAppSpace::GetTemplateName(LPCWSTR *this, LPWSTR *a2)
{
  return SHStrDupW(this[14], a2);
}
