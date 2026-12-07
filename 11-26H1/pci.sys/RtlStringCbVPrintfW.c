/*
 * XREFs of RtlStringCbVPrintfW
 * Callers:
 *     PciCtrlSetMessage
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbVPrintfW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PCWSTR pszFormat,
        va_list argList)
{
  size_t v4; // rdx
  unsigned __int64 v6; // rdi
  NTSTATUS v7; // ebx
  int v8; // eax
  NTSTATUS result; // eax

  v4 = cbDest >> 1;
  if ( v4 && v4 <= 0x7FFFFFFF )
  {
    v6 = v4 - 1;
    v7 = 0;
    v8 = _vsnwprintf(pszDest, v4 - 1, pszFormat, argList);
    if ( v8 < 0 || v8 > v6 )
    {
      pszDest[v6] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else if ( v8 == v6 )
    {
      pszDest[v6] = 0;
    }
    return v7;
  }
  else
  {
    result = STATUS_INVALID_PARAMETER;
    if ( v4 )
    {
      *pszDest = 0;
    }
  }
  return result;
}
