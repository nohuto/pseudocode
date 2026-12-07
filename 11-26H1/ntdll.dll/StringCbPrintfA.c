/*
 * XREFs of StringCbPrintfA
 * Callers:
 *     LdrpLogDbgPrint
 * Callees:
 *     _vsnprintf
 */

HRESULT StringCbPrintfA(STRSAFE_LPSTR pszDest, size_t cbDest, STRSAFE_LPCSTR pszFormat, ...)
{
  HRESULT result; // eax
  size_t v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  va_list ArgList; // [rsp+68h] [rbp+20h] BYREF

  va_start(ArgList, pszFormat);
  if ( !cbDest )
  {
    return -2147024809;
  }
  if ( cbDest <= 0x7FFFFFFF )
  {
    v5 = cbDest - 1;
    v6 = vsnprintf(pszDest, cbDest - 1, pszFormat, ArgList);
    if ( v6 < 0 || (v7 = v6, v6 > v5) )
    {
      pszDest[v5] = 0;
      return -2147024774;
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
    result = -2147024809;
    *pszDest = 0;
  }
  return result;
}
