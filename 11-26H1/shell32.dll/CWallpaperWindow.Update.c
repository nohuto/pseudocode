/*
 * XREFs of ?Update@CWallpaperWindow@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 */

__int64 __fastcall CWallpaperWindow::Update(CWallpaperWindow *this, char a2)
{
  int updated; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *((_BYTE *)this + 149) = 1;
  }
  updated = CWallpaperWindow::UpdateWallpaper((CWallpaperWindow *)((char *)this - 16), 1.0);
  v3 = updated;
  if ( updated >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    165LL,
    (__int64)"shell\\shell32\\unicpp\\wallpaper.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
