/*
 * XREFs of StringCchCopyW
 * Callers:
 *     SbpParseFuncName
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  STRSAFE_LPWSTR v3; // r9
  HRESULT result; // eax
  __int64 v5; // rax

  v3 = pszDest;
  if ( !cchDest )
  {
    return -2147024809;
  }
  if ( cchDest <= 0x7FFFFFFF )
  {
    v5 = 2147483646LL;
    do
    {
      if ( !v5 )
      {
        break;
      }
      if ( !*pszSrc )
      {
        break;
      }
      *v3++ = *pszSrc++;
      --v5;
      --cchDest;
    }
    while ( cchDest );
    pszDest = v3 - 1;
    if ( cchDest )
    {
      pszDest = v3;
    }
    result = cchDest == 0 ? 0x8007007A : 0;
  }
  else
  {
    result = -2147024809;
  }
  *pszDest = 0;
  return result;
}
