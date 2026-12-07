/*
 * XREFs of ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJXZ
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 * Callees:
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAV1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreateWallpaperWindow(__int64 a1, struct IWallpaperHost *a2, struct IWallpaperWindow **a3)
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
    {
      v7 = (struct CWallpaperWindow *)((char *)v9 + 16);
    }
    *a3 = v7;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      829LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
