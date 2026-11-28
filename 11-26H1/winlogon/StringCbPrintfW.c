/*
 * XREFs of StringCbPrintfW @ 0x14009E378
 * Callers:
 *     ExtractVersionInfo @ 0x14009DE64 (ExtractVersionInfo.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x14003BE84 (StringVPrintfWorkerW.c)
 */

HRESULT StringCbPrintfW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v3; // rax
  HRESULT v4; // edx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    v4 = -2147024809;
    if ( v3 )
      goto LABEL_6;
  }
  else
  {
    if ( v3 > 0x7FFFFFFF )
    {
      v4 = -2147024809;
LABEL_6:
      *pszDest = 0;
      return v4;
    }
    return StringVPrintfWorkerW(pszDest, cbDest >> 1, (size_t *)pszFormat, pszFormat, va);
  }
  return v4;
}
