/*
 * XREFs of ?GetText@CTileText@@UEAAJPEAPEAG@Z @ 0x180315800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileText::GetText(LPCWSTR *this, LPWSTR *a2)
{
  *a2 = 0LL;
  return SHStrDupW(this[8], a2);
}
