/*
 * XREFs of RtlStringVPrintfWorkerW @ 0x140003D90
 * Callers:
 *     RtlStringCbPrintfW @ 0x140003D24 (RtlStringCbPrintfW.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringVPrintfWorkerW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        NTSTRSAFE_PCWSTR pszFormat,
        va_list argList)
{
  size_t v5; // rbx
  int v7; // eax
  __int64 v8; // rcx
  NTSTATUS result; // eax

  v5 = cchDest - 1;
  v7 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v7 < 0 || (v8 = v7, v7 > v5) )
  {
    pszDest[v5] = 0;
    return -2147483643;
  }
  else
  {
    result = 0;
    if ( v8 == v5 )
      pszDest[v5] = 0;
  }
  return result;
}
