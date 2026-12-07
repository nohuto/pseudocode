/*
 * XREFs of RtlStringCbPrintfA
 * Callers:
 *     ValidateCpcResourcePriorities
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfA(NTSTRSAFE_PSTR pszDest, size_t cbDest, NTSTRSAFE_PCSTR pszFormat, ...)
{
  NTSTATUS result; // eax
  size_t v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( !cbDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cbDest <= 0x7FFFFFFF )
  {
    v5 = cbDest - 1;
    v6 = _vsnprintf(pszDest, cbDest - 1, pszFormat, Args);
    if ( v6 < 0 || (v7 = v6, v6 > v5) )
    {
      pszDest[v5] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      result = 0;
      if ( v7 == v5 )
      {
        pszDest[v5] = 0;
      }
    }
  }
  else
  {
    result = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  return result;
}
