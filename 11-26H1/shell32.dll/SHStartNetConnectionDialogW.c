/*
 * XREFs of SHStartNetConnectionDialogW
 * Callers:
 *     <none>
 * Callees:
 *     _StartNetConnectDisconnectDialog
 */

HRESULT __stdcall SHStartNetConnectionDialogW(HWND hwnd, LPCWSTR pszRemoteName, DWORD dwType)
{
  HWND v4; // rdx

  v4 = hwnd;
  LOBYTE(hwnd) = 1;
  return StartNetConnectDisconnectDialog(hwnd, (__int64)v4, dwType, (unsigned __int16 *)pszRemoteName);
}
