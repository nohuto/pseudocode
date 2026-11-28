/*
 * XREFs of SHQueryRecycleBinA @ 0x18028FA10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHQueryRecycleBinW @ 0x18028FAB0 (SHQueryRecycleBinW.c)
 */

HRESULT __stdcall SHQueryRecycleBinA(LPCSTR pszRootPath, LPSHQUERYRBINFO pSHQueryRBInfo)
{
  WCHAR pwszDst; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v6[526]; // [rsp+22h] [rbp-226h] BYREF

  pwszDst = 0;
  memset_0(v6, 0, 0x206uLL);
  if ( pszRootPath )
    SHAnsiToUnicode(pszRootPath, &pwszDst, 260);
  return SHQueryRecycleBinW(&pwszDst, pSHQueryRBInfo);
}
