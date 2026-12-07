/*
 * XREFs of ?UpdateWindowPos@CWallpaperWindow@@IEAAJXZ
 * Callers:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z
 * Callees:
 *     ?UpdateSize@CWallpaperWindow@@IEAA_NXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 *     ResultFromKnownLastError
 */

__int64 __fastcall CWallpaperWindow::UpdateWindowPos(CWallpaperWindow *this)
{
  __int64 v2; // rcx
  unsigned int Error; // ebx

  CWallpaperWindow::UpdateSize(this);
  if ( SetWindowPos(*((HWND *)this + 1), 0LL, 0, 0, *((_DWORD *)this + 12), *((_DWORD *)this + 13), 0x214u) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer(v2, &Shell32_CWallpaperWindow_CaptureWallpaper_Info, Error);
  }
  return Error;
}
