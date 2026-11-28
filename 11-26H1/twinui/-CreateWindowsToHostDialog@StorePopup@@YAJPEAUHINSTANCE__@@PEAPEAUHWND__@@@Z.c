/*
 * XREFs of ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z @ 0x1803502E8
 * Callers:
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x180350880 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 __fastcall StorePopup::CreateWindowsToHostDialog(StorePopup *this, HWND *a2, HWND *a3)
{
  const char *v5; // r9
  __int64 v6; // rdx
  int v8; // edi
  UINT v9; // esi
  HMONITOR v10; // rax
  HWND WindowInBand; // rax
  WNDCLASSW WndClass; // [rsp+70h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a2 = 0LL;
  if ( _InterlockedCompareExchange(&dword_1804DA348, 0, 1) )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.lpfnWndProc = (WNDPROC)DefWindowProcW;
    WndClass.hInstance = (HINSTANCE)this;
    WndClass.lpszClassName = (LPCWSTR)L"LMHostWindow";
    if ( !RegisterClassW(&WndClass) )
    {
      v6 = 23LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v6,
               (unsigned int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
               v5);
    }
  }
  v8 = 0;
  v9 = 0;
  v10 = MonitorFromPoint(0LL, 1u);
  if ( v10 )
  {
    WndClass.style = 40;
    memset(&WndClass.style + 1, 0, 36);
    if ( GetMonitorInfoW(v10, (LPMONITORINFO)&WndClass) )
    {
      v9 = *(&WndClass.style + 1) + (signed int)(HIDWORD(WndClass.lpfnWndProc) - *(&WndClass.style + 1)) / 2;
      v8 = LODWORD(WndClass.lpfnWndProc) + (WndClass.cbClsExtra - LODWORD(WndClass.lpfnWndProc)) / 2;
    }
  }
  WindowInBand = (HWND)CreateWindowInBand(0LL, L"LMHostWindow", 0LL, 0x80000000LL, v9, v8, 0, 0, 0LL, 0LL, this, 0LL, 3);
  *a2 = WindowInBand;
  if ( !WindowInBand )
  {
    v6 = 44LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
             v5);
  }
  ShowWindow(WindowInBand, 1);
  return 0LL;
}
