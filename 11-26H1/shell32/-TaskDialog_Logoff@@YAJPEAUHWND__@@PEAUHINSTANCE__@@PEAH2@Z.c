/*
 * XREFs of ?TaskDialog_Logoff@@YAJPEAUHWND__@@PEAUHINSTANCE__@@PEAH2@Z @ 0x1802BEF40
 * Callers:
 *     RestartDialogEx @ 0x1802F6BF0 (RestartDialogEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?LaunchTaskDialogInternal@@YAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x1802BEE98 (-LaunchTaskDialogInternal@@YAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z.c)
 */

__int64 __fastcall TaskDialog_Logoff(HWND a1, HINSTANCE a2, int *a3, int *a4)
{
  int *v6; // r8
  int *v7; // r9
  struct _TASKDIALOGCONFIG v9; // [rsp+20h] [rbp-69h] BYREF
  int v10; // [rsp+C0h] [rbp+37h] BYREF
  __int64 v11; // [rsp+C4h] [rbp+3Bh]
  int v12; // [rsp+CCh] [rbp+43h]
  __int64 v13; // [rsp+D0h] [rbp+47h]

  v10 = 1;
  v11 = 61958LL;
  v12 = 2;
  v13 = 61959LL;
  v9.cbSize = 160;
  memset_0(&v9.hwndParent, 0, 0x9CuLL);
  v9.hInstance = g_hinst;
  v9.hwndParent = a1;
  v9.pButtons = (const TASKDIALOG_BUTTON *)&v10;
  v9.dwFlags = 8;
  v9.cButtons = 2;
  v9.nDefaultButton = 1;
  v9.pszWindowTitle = (PCWSTR)4219;
  v9.pszMainInstruction = (PCWSTR)61965;
  v9.hMainIcon = (HICON)0xFFFF;
  v9.pszContent = (PCWSTR)61966;
  return LaunchTaskDialogInternal(&v9, a3, v6, v7);
}
