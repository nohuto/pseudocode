/*
 * XREFs of ?RuntimeClassInitialize@ForegroundStagingWindow@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIForegroundStagingWindow@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     memset_0
 */

__int64 __fastcall ForegroundStagingWindow::RuntimeClassInitialize(ForegroundStagingWindow *this)
{
  HCURSOR CursorW; // rax
  const char *v3; // r9
  __int64 v5; // [rsp+20h] [rbp-A8h]
  __int64 v6; // [rsp+28h] [rbp-A0h]
  __int64 v7; // [rsp+30h] [rbp-98h]
  __int64 v8; // [rsp+38h] [rbp-90h]
  __int64 v9; // [rsp+60h] [rbp-68h]
  WNDCLASSEXW v10; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v10.cbSize = 80;
  memset_0(&v10.style, 0, 0x4CuLL);
  v10.lpfnWndProc = (WNDPROC)CWRLImpWndProc<ForegroundStagingWindow>::s_WndProcBase;
  v10.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v10.cbWndExtra = 8;
  v10.hCursor = CursorW;
  v10.lpszClassName = L"ForegroundStaging";
  RegisterClassExW(&v10);
  LODWORD(v9) = 16;
  LODWORD(v8) = 0;
  LODWORD(v7) = 0;
  LODWORD(v6) = 0;
  LODWORD(v5) = 0;
  if ( CreateWindowInBand(
         136315016LL,
         (__int64)L"ForegroundStaging",
         0LL,
         0x80000000LL,
         v5,
         v6,
         v7,
         v8,
         0LL,
         0LL,
         (__int64)&_ImageBase,
         (__int64)this,
         v9) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x3F,
             (__int64)"pcshell\\twinui\\MultitaskingView\\inc\\ForegroundStagingWindow.h",
             v3);
  }
}
