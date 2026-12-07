/*
 * XREFs of ?CreateXamlHostWindow@SharedDesktopBackgroundVisualHost@@AEAAPEAUHWND__@@XZ
 * Callers:
 *     ?XamlHostThreadProc@SharedDesktopBackgroundVisualHost@@AEAAKXZ
 * Callees:
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CreateXamlHostWindow@SharedVisualHostProvider@@QEAA@XZ
 *     ?StartActivity@CreateXamlHostWindow@SharedVisualHostProvider@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
HWND __fastcall SharedDesktopBackgroundVisualHost::CreateXamlHostWindow(SharedDesktopBackgroundVisualHost *this)
{
  HWND WindowInBand; // rbx
  __int64 v4; // [rsp+20h] [rbp-E0h]
  __int64 v5; // [rsp+28h] [rbp-D8h]
  __int64 v6; // [rsp+30h] [rbp-D0h]
  __int64 v7; // [rsp+38h] [rbp-C8h]
  __int64 v8; // [rsp+60h] [rbp-A0h]
  int v9; // [rsp+70h] [rbp-90h] BYREF
  int pvAttribute; // [rsp+74h] [rbp-8Ch] BYREF
  _QWORD v11[3]; // [rsp+78h] [rbp-88h] BYREF
  WNDCLASSW WndClass; // [rsp+90h] [rbp-70h] BYREF
  volatile signed __int32 *v13[42]; // [rsp+E0h] [rbp-20h] BYREF

  wil::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v13,
    (__int64)"CreateXamlHostWindow");
  v13[0] = (volatile signed __int32 *)&SharedVisualHostProvider::CreateXamlHostWindow::`vftable';
  SharedVisualHostProvider::CreateXamlHostWindow::StartActivity((SharedVisualHostProvider::CreateXamlHostWindow *)v13);
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)GetStockObject(4);
  WndClass.lpszClassName = L"WindowName";
  WndClass.style = 3;
  WndClass.lpfnWndProc = (WNDPROC)SharedDesktopBackgroundVisualHost::WndProc;
  RegisterClassW(&WndClass);
  LODWORD(v8) = 1;
  LODWORD(v7) = 0;
  LODWORD(v6) = 0;
  LODWORD(v5) = 0;
  LODWORD(v4) = 0;
  WindowInBand = (HWND)CreateWindowInBand(
                         2621568LL,
                         (__int64)WndClass.lpszClassName,
                         (__int64)&pvData,
                         0x80000000LL,
                         v4,
                         v5,
                         v6,
                         v7,
                         0LL,
                         0LL,
                         (__int64)WndClass.hInstance,
                         (__int64)this,
                         v8);
  v9 = 1;
  v11[0] = 13LL;
  v11[1] = &v9;
  v11[2] = 4LL;
  SetWindowCompositionAttribute((__int64)WindowInBand, (__int64)v11);
  SetPropW(WindowInBand, L"NonRudeHWND", HANDLE_FLAG_INHERIT);
  SetPropW(WindowInBand, L"UIA_WindowPatternEnabled", HANDLE_FLAG_INHERIT);
  pvAttribute = 1;
  DwmSetWindowAttribute(WindowInBand, 0xDu, &pvAttribute, 4u);
  wil::ActivityBase<SharedVisualHostProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v13);
  SharedVisualHostProvider::CreateXamlHostWindow::~CreateXamlHostWindow(v13);
  return WindowInBand;
}
