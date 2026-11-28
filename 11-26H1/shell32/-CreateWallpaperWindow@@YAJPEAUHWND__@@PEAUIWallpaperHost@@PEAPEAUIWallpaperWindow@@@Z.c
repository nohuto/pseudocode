/*
 * XREFs of ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z @ 0x1800F2308
 * Callers:
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x1800F8E8C (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ @ 0x180223D08 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z @ 0x1800F2378 (-Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CreateWallpaperWindow(HWND a1, struct IWallpaperHost *a2, struct IWallpaperWindow **a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct CWallpaperWindow *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CWallpaperWindow *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v4 = CWallpaperWindow::Create(a1, a2, &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v9;
    if ( v9 )
      v7 = (struct CWallpaperWindow *)((char *)v9 + 16);
    *a3 = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x33D,
      (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
