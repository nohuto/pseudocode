/*
 * XREFs of StringCchCatW
 * Callers:
 *     GetFinalPathNameByHandleW
 * Callees:
 *     StringCopyWorkerW
 */

HRESULT __stdcall StringCchCatW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v4; // r9
  STRSAFE_LPWSTR v5; // rax
  size_t *v6; // r8
  size_t v8; // [rsp+20h] [rbp-18h]

  v4 = cchDest;
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    LODWORD(v6) = -2147024809;
  }
  else
  {
    v5 = pszDest;
    do
    {
      if ( !*v5 )
      {
        break;
      }
      ++v5;
      --cchDest;
    }
    while ( cchDest );
    v6 = cchDest == 0 ? (size_t *)0x80070057LL : 0LL;
    if ( cchDest )
    {
      LODWORD(v6) = StringCopyWorkerW(&pszDest[(v4 - cchDest) & -(__int64)(cchDest != 0)], cchDest, v6, pszSrc, v8);
    }
  }
  return (int)v6;
}
