/*
 * XREFs of ?UpdateSize@CWallpaperWindow@@IEAA_NXZ
 * Callers:
 *     ?Initialize@CWallpaperWindow@@IEAAJPEAUHWND__@@@Z
 *     ?UpdateWindowPos@CWallpaperWindow@@IEAAJXZ
 * Callees:
 *     ?UpdateBlurSize@CWallpaperWindow@@IEAAXXZ
 */

char __fastcall CWallpaperWindow::UpdateSize(CWallpaperWindow *this)
{
  int SystemMetrics; // edi
  int v3; // eax

  SystemMetrics = GetSystemMetrics(78);
  v3 = GetSystemMetrics(79);
  if ( *((_QWORD *)this + 6) == __PAIR64__(v3, SystemMetrics) )
  {
    return 0;
  }
  *((_DWORD *)this + 12) = SystemMetrics;
  *((_DWORD *)this + 13) = v3;
  CWallpaperWindow::UpdateBlurSize(this);
  return 1;
}
