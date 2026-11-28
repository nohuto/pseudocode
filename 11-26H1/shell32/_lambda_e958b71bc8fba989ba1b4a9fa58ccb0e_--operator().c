/*
 * XREFs of _lambda_e958b71bc8fba989ba1b4a9fa58ccb0e_::operator() @ 0x18029A5B4
 * Callers:
 *     ?CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x18029A530 (-CreateHWND@DetailsPaneHwndHost@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C2E40 (SHFusionCreateWindowEx.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180233F00 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1803A8924 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_co.c)
 */

__int64 __fastcall lambda_e958b71bc8fba989ba1b4a9fa58ccb0e_::operator()(HWND **a1)
{
  HMODULE ModuleHandleW; // rax
  HCURSOR CursorW; // rax
  const char *v4; // r9
  __int64 v5; // rdx
  int String; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HWND v10; // rcx
  HWND *v11; // rbx
  HTHEME v12; // rax
  LONG WindowLongW; // eax
  tagWNDCLASSEXW wcx; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR WindowName[64]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  wcx.cbSize = 80;
  memset_0(&wcx.style, 0, 0x4CuLL);
  ModuleHandleW = GetModuleHandleW(0LL);
  if ( !GetClassInfoExW(ModuleHandleW, L"DetailsPaneHwndHostClass", &wcx) )
  {
    memset_0(&wcx, 0, sizeof(wcx));
    wcx.cbSize = 80;
    wcx.style = 0x4000;
    wcx.hInstance = GetModuleHandleW(0LL);
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    wcx.hbrBackground = (HBRUSH)6;
    wcx.hCursor = CursorW;
    wcx.lpfnWndProc = (WNDPROC)DefWindowProcW;
    wcx.lpszClassName = L"DetailsPaneHwndHostClass";
    if ( !RegisterClassExW(&wcx) )
    {
      v5 = 178LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v5,
               (__int64)"shell\\shell32\\detailspanehwndhost.cpp",
               v4);
    }
  }
  String = HrLoadString(g_hinst, 0x9553u, WindowName, 64);
  v8 = String;
  if ( String >= 0 )
  {
    (*a1)[40] = SHFusionCreateWindowEx(
                  0,
                  L"DetailsPaneHwndHostClass",
                  WindowName,
                  0x50000000u,
                  0x80000000,
                  0x80000000,
                  0,
                  0,
                  *a1[1],
                  0LL,
                  g_hinst,
                  0LL);
    v10 = (*a1)[40];
    if ( !v10 )
    {
      v5 = 196LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v5,
               (__int64)"shell\\shell32\\detailspanehwndhost.cpp",
               v4);
    }
    LOBYTE(v9) = 1;
    AllowDarkModeForWindow(v10, v9);
    v11 = *a1;
    v12 = OpenThemeData((*a1)[40], L"Explorer::ItemsView");
    wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      v11 + 42,
      v12);
    WindowLongW = GetWindowLongW((*a1)[40], -16);
    SetWindowLongW((*a1)[40], -16, WindowLongW & 0xFFFEFFFF);
    ShowWindow((*a1)[40], 5);
    UpdateWindow((*a1)[40]);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB6,
      (int)"shell\\shell32\\detailspanehwndhost.cpp",
      (const char *)(unsigned int)String);
    return v8;
  }
}
