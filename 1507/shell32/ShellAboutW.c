/*
 * XREFs of ShellAboutW @ 0x1802A07C0
 * Callers:
 *     ShellAboutA @ 0x1802A06B0 (ShellAboutA.c)
 * Callees:
 *     SHFusionDialogBoxParam @ 0x1801212D0 (SHFusionDialogBoxParam.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

INT __stdcall ShellAboutW(HWND hWnd, LPCWSTR szApp, LPCWSTR szOtherStuff, HICON hIcon)
{
  LPARAM v9; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v10[4]; // [rsp+38h] [rbp-30h] BYREF

  memset_0(v10, 0, sizeof(v10));
  v9 = (LPARAM)hIcon;
  v10[0] = szApp;
  v10[1] = szOtherStuff;
  return SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x3810, hWnd, (DLGPROC)AboutDlgProc, (LPARAM)&v9);
}
