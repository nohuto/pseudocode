/*
 * XREFs of StringValidateDestA @ 0x1802E2918
 * Callers:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802E2860 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringValidateDestA(STRSAFE_PCNZCH pszDest, size_t cchDest, const size_t cchMax)
{
  HRESULT result; // eax

  if ( !cchDest )
    return -2147024809;
  result = 0;
  if ( cchDest > 0x7FFFFFFF )
    return -2147024809;
  return result;
}
