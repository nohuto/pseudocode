/*
 * XREFs of ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x1804BD830
 * Callers:
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x1804BD2B0 (-CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x1804BDBAC (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BE170 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 */

__int64 __fastcall CWallpaperWindow::_CaptureWallpaper(CWallpaperWindow *this, char a2)
{
  int SystemMetrics; // edi
  int v5; // ebx
  int cy; // eax
  HWND v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  signed int Error; // ebx
  BOOL v12[2]; // [rsp+40h] [rbp-28h] BYREF

  SystemMetrics = GetSystemMetrics(76);
  v5 = GetSystemMetrics(77);
  v12[0] = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  v7 = (HWND)*((_QWORD *)this + 1);
  v12[1] = cy;
  if ( SetWindowPos(v7, 0LL, SystemMetrics, v5, v12[0], cy, 0x214u) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    LOBYTE(v8) = a2;
    Error = (*(__int64 (__fastcall **)(CWallpaperWindow *, BOOL *, __int64))(*(_QWORD *)this + 32LL))(this, v12, v8);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v9, &Shell32_CWallpaperWindow_CaptureWallpaper_Info, Error);
  return (unsigned int)Error;
}
