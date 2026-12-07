/*
 * XREFs of StringExHandleOtherFlagsW
 * Callers:
 *     RtlStringCbCopyExW
 *     RtlStringCbPrintfExW
 *     RtlStringCchPrintfExW
 *     StringCchPrintfExW
 * Callees:
 *     memset_0
 */

HRESULT __stdcall StringExHandleOtherFlagsW(
        STRSAFE_LPWSTR pszDest,
        size_t cbDest,
        size_t cchOriginalDestLength,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  size_t v6; // rdi
  wchar_t *v9; // rcx

  v6 = cbDest >> 1;
  if ( cbDest >> 1 && (dwFlags & 0x1000) != 0 )
  {
    *ppszDestEnd = pszDest;
    *pszDest = 0;
    *pcchRemaining = v6;
  }
  if ( (dwFlags & 0x400) == 0 )
  {
LABEL_7:
    if ( !v6 )
    {
      return 0;
    }
    goto LABEL_11;
  }
  memset_0(pszDest, (unsigned __int8)dwFlags, cbDest);
  if ( !(_BYTE)dwFlags )
  {
    *ppszDestEnd = pszDest;
    *pcchRemaining = v6;
    goto LABEL_7;
  }
  if ( !v6 )
  {
    return 0;
  }
  *pcchRemaining = 1LL;
  v9 = &pszDest[v6 - 1];
  *ppszDestEnd = v9;
  *v9 = 0;
LABEL_11:
  if ( (dwFlags & 0x800) != 0 )
  {
    *ppszDestEnd = pszDest;
    *pszDest = 0;
    *pcchRemaining = v6;
  }
  return 0;
}
