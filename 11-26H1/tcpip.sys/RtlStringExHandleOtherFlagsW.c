/*
 * XREFs of RtlStringExHandleOtherFlagsW
 * Callers:
 *     RtlStringCbPrintfExW
 *     RtlStringCchPrintfExW
 * Callees:
 *     memset
 */

NTSTATUS __stdcall RtlStringExHandleOtherFlagsW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        size_t cchOriginalDestLength,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags)
{
  size_t v6; // rdi
  wchar_t *v10; // rcx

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
    goto LABEL_8;
  }
  memset(pszDest, (unsigned __int8)dwFlags, cbDest);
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
  v10 = &pszDest[v6 - 1];
  *ppszDestEnd = v10;
  *v10 = 0;
LABEL_8:
  if ( (dwFlags & 0x800) != 0 )
  {
    *ppszDestEnd = pszDest;
    *pszDest = 0;
    *pcchRemaining = v6;
  }
  return 0;
}
