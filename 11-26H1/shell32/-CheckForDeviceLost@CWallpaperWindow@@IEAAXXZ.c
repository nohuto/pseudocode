/*
 * XREFs of ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ @ 0x1804FD9B0
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801934D0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x1800F5000 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x1801D2C38 (-IsValid@WallpaperSurface@@QEBA_NXZ.c)
 */

void __fastcall CWallpaperWindow::CheckForDeviceLost(CWallpaperWindow *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi

  v1 = *((_QWORD *)this + 13);
  v3 = *((_QWORD *)this + 14);
  while ( v1 != v3 )
  {
    if ( !WallpaperSurface::IsValid(*(CompositionDevice ***)(*(_QWORD *)v1 + 16LL)) )
    {
      CWallpaperWindow::CreateWallpaperVisuals(this);
      return;
    }
    v1 += 16LL;
  }
}
