/*
 * XREFs of StringCopyWorkerW_0
 * Callers:
 *     SHTranslateSIDToName
 *     StringCchCatW
 *     StringCchCopyNW
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCopyWorkerW_0(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  STRSAFE_LPWSTR v7; // rcx
  HRESULT result; // eax

  for ( ; cchDest; --cchDest )
  {
    if ( !cchToCopy )
    {
      break;
    }
    if ( !*pszSrc )
    {
      break;
    }
    *pszDest++ = *pszSrc++;
    --cchToCopy;
  }
  v7 = pszDest - 1;
  if ( cchDest )
  {
    v7 = pszDest;
  }
  result = cchDest == 0 ? 0x8007007A : 0;
  *v7 = 0;
  return result;
}
