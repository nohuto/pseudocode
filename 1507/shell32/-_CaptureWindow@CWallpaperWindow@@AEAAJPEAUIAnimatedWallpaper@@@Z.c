/*
 * XREFs of ?_CaptureWindow@CWallpaperWindow@@AEAAJPEAUIAnimatedWallpaper@@@Z @ 0x1804BD91C
 * Callers:
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x1804BD2B0 (-CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWallpaperWindow::_CaptureWindow(HWND *this, struct IAnimatedWallpaper *a2)
{
  HDC DC; // rbp
  signed int Error; // ebx
  unsigned int SystemMetrics; // r15d
  __int64 cy; // r12
  void *v8; // r14
  HDC hdcSrc; // rdi
  HGDIOBJ v10; // r14

  DC = GetDC(this[1]);
  if ( DC || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    SystemMetrics = GetSystemMetrics(78);
    cy = (unsigned int)GetSystemMetrics(79);
    v8 = (void *)(*(__int64 (__fastcall **)(struct IAnimatedWallpaper *, _QWORD, __int64))(*(_QWORD *)a2 + 56LL))(
                   a2,
                   SystemMetrics,
                   cy);
    if ( v8 )
    {
      hdcSrc = CreateCompatibleDC(DC);
      if ( !hdcSrc )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      v10 = SelectObject(hdcSrc, v8);
      if ( v10 || (Error = ResultFromKnownLastError(), Error >= 0) )
      {
        if ( BitBlt(DC, 0, 0, SystemMetrics, cy, hdcSrc, 0, 0, 0xCC0020u) )
          Error = 0;
        else
          Error = ResultFromKnownLastError();
        SelectObject(hdcSrc, v10);
      }
      DeleteDC(hdcSrc);
    }
    else
    {
      (*(void (__fastcall **)(HWND, HWND, HDC))(*(_QWORD *)this[3] + 24LL))(this[3], this[1], DC);
      Error = 0;
    }
    if ( Error >= 0 && !*((_DWORD *)this + 12) )
      *((_DWORD *)this + 12) = 2;
  }
  return (unsigned int)Error;
}
