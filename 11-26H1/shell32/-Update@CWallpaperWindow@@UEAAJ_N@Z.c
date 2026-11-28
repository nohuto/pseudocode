/*
 * XREFs of ?Update@CWallpaperWindow@@UEAAJ_N@Z @ 0x1804FE000
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x1801D152C (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 */

__int64 __fastcall CWallpaperWindow::Update(CWallpaperWindow *this, char a2)
{
  int updated; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
    *((_BYTE *)this + 149) = 1;
  updated = CWallpaperWindow::UpdateWallpaper((CWallpaperWindow *)((char *)this - 16), 1.0);
  v3 = updated;
  if ( updated >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA5,
    (int)"shell\\shell32\\unicpp\\wallpaper.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
