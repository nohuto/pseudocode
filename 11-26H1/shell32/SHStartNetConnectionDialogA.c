/*
 * XREFs of SHStartNetConnectionDialogA @ 0x180365A10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _StartNetConnectDisconnectDialog @ 0x18036594C (_StartNetConnectDisconnectDialog.c)
 */

HRESULT __stdcall SHStartNetConnectionDialogA(HWND hwnd, LPCSTR pszRemoteName, DWORD dwType)
{
  HWND v5; // rsi
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  v5 = hwnd;
  if ( pszRemoteName )
    SHAnsiToUnicode(pszRemoteName, pwszDst, 260);
  LOBYTE(hwnd) = 1;
  return StartNetConnectDisconnectDialog(
           hwnd,
           (__int64)v5,
           dwType,
           (unsigned __int16 *)((unsigned __int64)pwszDst & -(__int64)(pszRemoteName != 0LL)));
}
