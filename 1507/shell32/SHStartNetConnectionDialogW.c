/*
 * XREFs of SHStartNetConnectionDialogW @ 0x18024E550
 * Callers:
 *     SHStartNetConnectionDialogA @ 0x18024E4D0 (SHStartNetConnectionDialogA.c)
 *     ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180306080 (-_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall SHStartNetConnectionDialogW(HWND hwnd, LPCWSTR pszRemoteName, DWORD dwType)
{
  HWND v4; // rdx

  v4 = hwnd;
  LOBYTE(hwnd) = 1;
  return sub_18024DDA0(hwnd, (__int64)v4, dwType, (char *)pszRemoteName);
}
