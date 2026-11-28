/*
 * XREFs of ?RuntimeClassInitialize@ForegroundStagingWindow@@QEAAJXZ @ 0x1800DC1F0
 * Callers:
 *     ??$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIForegroundStagingWindow@@@Z @ 0x1800DC04C (--$MakeAndInitialize@VForegroundStagingWindow@@UIForegroundStagingWindow@@@Details@WRL@Microsoft.c)
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ForegroundStagingWindow::RuntimeClassInitialize(ForegroundStagingWindow *this)
{
  HCURSOR CursorW; // rax
  const char *v2; // r9
  WNDCLASSEXW v4; // [rsp+70h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v4.cbSize = 80;
  memset_0(&v4.style, 0, 0x4CuLL);
  v4.lpfnWndProc = (WNDPROC)CWRLImpWndProc<ForegroundStagingWindow>::s_WndProcBase;
  v4.hInstance = (HINSTANCE)&_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v4.cbWndExtra = 8;
  v4.hCursor = CursorW;
  v4.lpszClassName = (LPCWSTR)L"ForegroundStaging";
  RegisterClassExW(&v4);
  if ( CreateWindowInBand(136315016LL, L"ForegroundStaging", 0LL, 0x80000000LL, 0, 0) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x28,
             (unsigned int)"shell\\twinui\\multitaskingview\\lib\\foregroundstagingwindow.cpp",
             v2);
}
