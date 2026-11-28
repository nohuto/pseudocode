/*
 * XREFs of SHStartNetConnectionDialogA @ 0x18024E4D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHStartNetConnectionDialogW @ 0x18024E550 (SHStartNetConnectionDialogW.c)
 */

HRESULT __stdcall SHStartNetConnectionDialogA(HWND hwnd, LPCSTR pszRemoteName, DWORD dwType)
{
  WCHAR *v5; // rdx
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = 0LL;
  if ( pszRemoteName )
  {
    SHAnsiToUnicode(pszRemoteName, pwszDst, 260);
    v5 = pwszDst;
  }
  return SHStartNetConnectionDialogW(hwnd, v5, dwType);
}
