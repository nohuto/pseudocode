/*
 * XREFs of ?GetLanguage@CTileText@@UEAAJPEAPEAG@Z @ 0x180315820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileText::GetLanguage(LPCWSTR *this, LPWSTR *a2)
{
  *a2 = 0LL;
  return SHStrDupW(this[9], a2);
}
