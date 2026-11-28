/*
 * XREFs of SHUpdateImageA @ 0x180252D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHUpdateImageW @ 0x180252DD0 (SHUpdateImageW.c)
 */

void __stdcall SHUpdateImageA(LPCSTR pszHashItem, int iIndex, UINT uFlags, int iImageIndex)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-238h] BYREF

  SHAnsiToUnicode(pszHashItem, pwszDst, 260);
  SHUpdateImageW(pwszDst, iIndex, uFlags, iImageIndex);
}
