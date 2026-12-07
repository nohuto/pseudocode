/*
 * XREFs of StringCchCopyW
 * Callers:
 *     GetFinalPathNameByHandleW
 * Callees:
 *     StringCopyWorkerW
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  HRESULT v3; // edx
  size_t v5; // [rsp+20h] [rbp-18h]

  if ( !cchDest )
  {
    return -2147024809;
  }
  if ( cchDest <= 0x7FFFFFFF )
  {
    return StringCopyWorkerW(pszDest, cchDest, (size_t *)pszSrc, pszSrc, v5);
  }
  v3 = -2147024809;
  *pszDest = 0;
  return v3;
}
