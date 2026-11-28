/*
 * XREFs of ?CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z @ 0x1803DA080
 * Callers:
 *     ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1803DA270 (-CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::CreateAppViewWindow(
        LONG_PTR dwNewLong,
        struct IShellBrowser *a2,
        struct tagRECT *a3)
{
  HWND v6; // rcx
  HWND Window; // rax
  signed int Error; // eax
  unsigned int v10; // ebx
  __int64 v11; // [rsp+60h] [rbp-59h] BYREF
  HWND hWnd[3]; // [rsp+68h] [rbp-51h] BYREF
  WNDCLASSEXW v13; // [rsp+80h] [rbp-39h] BYREF
  tagRECT Rect; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  hWnd[1] = (HWND)-2LL;
  v6 = 0LL;
  hWnd[0] = 0LL;
  if ( a2 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( ((int (__fastcall *)(struct IShellBrowser *, __int64 *))a2->lpVtbl->QueryActiveShellView)(a2, &v11) >= 0 )
      (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v11 + 24LL))(v11, hWnd);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    v6 = hWnd[0];
  }
  Rect = 0LL;
  if ( v6 )
  {
    GetWindowRect(v6, &Rect);
    MapWindowPoints(hWnd[0], 0LL, (LPPOINT)&Rect, 2u);
  }
  memset_0(&v13, 0, sizeof(v13));
  v13.cbSize = 80;
  v13.style = 3;
  v13.lpfnWndProc = (WNDPROC)CAppInstanceView::s_AppInstWndProc;
  v13.hInstance = (HINSTANCE)&_ImageBase;
  v13.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v13.lpszClassName = L"AppHostedWindow";
  RegisterClassExW(&v13);
  Window = CreateWindowExW(
             0,
             L"AppHostedWindow",
             0LL,
             0x56000000u,
             Rect.left,
             Rect.top,
             Rect.right - Rect.left,
             Rect.bottom - Rect.top,
             *(HWND *)(dwNewLong + 192),
             0LL,
             (HINSTANCE)&_ImageBase,
             (LPVOID)dwNewLong);
  *(_QWORD *)(dwNewLong + 200) = Window;
  if ( Window )
  {
    SetWindowLongPtrW(Window, -21, dwNewLong);
    *a3 = Rect;
    return 0LL;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v10 = Error;
    if ( Error < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x131,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)Error);
    return v10;
  }
}
