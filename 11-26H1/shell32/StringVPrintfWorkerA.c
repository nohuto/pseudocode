/*
 * XREFs of StringVPrintfWorkerA @ 0x1802E28C4
 * Callers:
 *     ?StringCchPrintfA@@YAJPEAD_KPEBDZZ @ 0x1802E2860 (-StringCchPrintfA@@YAJPEAD_KPEBDZZ.c)
 * Callees:
 *     _vsnprintf @ 0x1802ABCE0 (_vsnprintf.c)
 */

HRESULT __stdcall StringVPrintfWorkerA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCSTR pszFormat,
        va_list argList)
{
  size_t v5; // rbx
  int v7; // eax
  __int64 v8; // rdx
  HRESULT result; // eax

  v5 = cchDest - 1;
  v7 = vsnprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v7 < 0 || (v8 = v7, v7 > v5) )
  {
    pszDest[v5] = 0;
    return -2147024774;
  }
  else
  {
    result = 0;
    if ( v8 == v5 )
      pszDest[v5] = 0;
  }
  return result;
}
