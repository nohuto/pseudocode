/*
 * XREFs of ?UpdateSize@CWallpaperWindow@@IEAA_NXZ @ 0x1802168F8
 * Callers:
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z @ 0x1800F2CD0 (-Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateWindowPos@CWallpaperWindow@@IEAAJXZ @ 0x180216884 (-UpdateWindowPos@CWallpaperWindow@@IEAAJXZ.c)
 * Callees:
 *     ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ @ 0x1802029D0 (-UpdateBlurSize@CWallpaperWindow@@IEAAXXZ.c)
 */

char __fastcall CWallpaperWindow::UpdateSize(CWallpaperWindow *this)
{
  int SystemMetrics; // edi
  int v3; // eax

  SystemMetrics = GetSystemMetrics(78);
  v3 = GetSystemMetrics(79);
  if ( *((_QWORD *)this + 6) == __PAIR64__(v3, SystemMetrics) )
    return 0;
  *((_DWORD *)this + 12) = SystemMetrics;
  *((_DWORD *)this + 13) = v3;
  CWallpaperWindow::UpdateBlurSize(this);
  return 1;
}
