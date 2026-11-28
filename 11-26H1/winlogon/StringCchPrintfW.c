/*
 * XREFs of StringCchPrintfW @ 0x140023330
 * Callers:
 *     MprBindServer @ 0x140022934 (MprBindServer.c)
 *     StartWMsgServer @ 0x140022C04 (StartWMsgServer.c)
 *     WlSecureDesktoppRpcServerInit @ 0x140022EE0 (WlSecureDesktoppRpcServerInit.c)
 *     StartWMsgKServer @ 0x140023134 (StartWMsgKServer.c)
 *     WmsgpConnect @ 0x1400A8AC0 (WmsgpConnect.c)
 * Callees:
 *     _vsnwprintf @ 0x1400569AC (_vsnwprintf.c)
 */

HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v4; // rdi
  HRESULT v5; // ebx
  int v6; // eax
  HRESULT result; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( !cchDest )
    return -2147024809;
  if ( cchDest > 0x7FFFFFFF )
  {
    result = -2147024809;
    *pszDest = 0;
  }
  else
  {
    v4 = cchDest - 1;
    v5 = 0;
    v6 = vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      pszDest[v4] = 0;
      return -2147024774;
    }
    else if ( v6 == v4 )
    {
      pszDest[v4] = 0;
    }
    return v5;
  }
  return result;
}
