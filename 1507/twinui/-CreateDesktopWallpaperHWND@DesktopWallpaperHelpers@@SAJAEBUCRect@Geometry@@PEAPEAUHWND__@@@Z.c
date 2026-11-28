/*
 * XREFs of ?CreateDesktopWallpaperHWND@DesktopWallpaperHelpers@@SAJAEBUCRect@Geometry@@PEAPEAUHWND__@@@Z @ 0x18056D1DC
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180253268 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18056D3B0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall DesktopWallpaperHelpers::CreateDesktopWallpaperHWND(const struct Geometry::CRect *a1, HWND *a2)
{
  signed int Error; // eax
  unsigned int LastErrorPreRelease; // ebx
  __int64 v6; // rdx
  void *v8; // rdx
  unsigned int v9; // r8d
  HWND Window; // rax
  const char *v11; // r9
  int X; // [rsp+20h] [rbp-79h]
  int v13; // [rsp+60h] [rbp-39h] BYREF
  int *v14; // [rsp+68h] [rbp-31h]
  int v15; // [rsp+70h] [rbp-29h]
  WNDCLASSEXW v16; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  int v18; // [rsp+108h] [rbp+6Fh] BYREF
  HWND hWnd; // [rsp+110h] [rbp+77h]

  *a2 = 0LL;
  memset_0(&v16, 0, sizeof(v16));
  v16.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v16.cbSize = 80;
  v16.style = 0x4000;
  v16.hInstance = (HINSTANCE)&_ImageBase;
  v16.hCursor = 0LL;
  v16.hbrBackground = 0LL;
  v16.lpszClassName = L"DesktopWallpaperManager";
  if ( !RegisterClassExW(&v16) )
  {
    Error = ResultFromKnownLastError();
    LastErrorPreRelease = Error;
    if ( Error < 0 )
    {
      if ( Error != -2147023486 )
      {
        v6 = 26LL;
LABEL_5:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v6,
          (__int64)"shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp",
          (const char *)(unsigned int)Error);
        return LastErrorPreRelease;
      }
      if ( FindWindowW(L"DesktopWallpaperManager", 0LL) )
      {
        wil::details::in1diag3::FailFast_Hr(retaddr, v8, v9, (const char *)0x8000FFFFLL, X);
        __debugbreak();
      }
    }
  }
  Window = CreateWindowExW(
             0x280080u,
             L"DesktopWallpaperManager",
             0LL,
             0x80880000,
             *(_DWORD *)a1,
             *((_DWORD *)a1 + 1),
             *((_DWORD *)a1 + 2) - *(_DWORD *)a1,
             *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1),
             0LL,
             0LL,
             (HINSTANCE)&_ImageBase,
             0LL);
  hWnd = Window;
  if ( !Window )
  {
    Error = ResultFromKnownLastError();
    LastErrorPreRelease = Error;
    if ( Error < 0 )
    {
      v6 = 46LL;
      goto LABEL_5;
    }
    Window = hWnd;
  }
  v18 = 1;
  v14 = &v18;
  v13 = 17;
  v15 = 4;
  if ( !(unsigned int)SetWindowCompositionAttribute(Window, &v13) )
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x36,
                            (__int64)"shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp",
                            v11);
    DestroyWindow(hWnd);
    return LastErrorPreRelease;
  }
  ShowWindow(hWnd, 4);
  *a2 = hWnd;
  return 0LL;
}
