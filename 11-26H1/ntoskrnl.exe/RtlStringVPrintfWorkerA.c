/*
 * XREFs of RtlStringVPrintfWorkerA
 * Callers:
 *     RtlStringCbPrintfA
 *     RtlStringCbPrintfExA
 * Callees:
 *     _vsnprintf
 */

NTSTATUS __stdcall RtlStringVPrintfWorkerA(
        NTSTRSAFE_PSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        NTSTRSAFE_PCSTR pszFormat,
        va_list argList)
{
  size_t v5; // rbx
  int v8; // eax
  NTSTATUS v9; // ecx

  v5 = cchDest - 1;
  v8 = vsnprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v8 < 0 || v8 > v5 )
  {
    pszDest[v5] = 0;
    v9 = STATUS_BUFFER_OVERFLOW;
  }
  else
  {
    v9 = 0;
    if ( v8 == v5 )
    {
      pszDest[v5] = 0;
    }
    else
    {
      v5 = v8;
    }
  }
  if ( pcchNewDestLength )
  {
    *pcchNewDestLength = v5;
  }
  return v9;
}
