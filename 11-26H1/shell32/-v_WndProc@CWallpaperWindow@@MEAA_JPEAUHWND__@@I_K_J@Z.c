/*
 * XREFs of ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801934D0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z @ 0x1801D152C (-UpdateWallpaper@CWallpaperWindow@@IEAAJM@Z.c)
 *     ?OnWallpaperUpdated@CWallpaperWindow@@IEAAXXZ @ 0x1802454D4 (-OnWallpaperUpdated@CWallpaperWindow@@IEAAXXZ.c)
 *     ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ @ 0x1804FD9B0 (-CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ.c)
 *     ?OnAnimationTimer@CWallpaperWindow@@IEAAXXZ @ 0x1804FDD54 (-OnAnimationTimer@CWallpaperWindow@@IEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWallpaperWindow::v_WndProc(HWND *this, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  if ( a3 == 16 )
  {
    DestroyWindow(this[1]);
    if ( *((_BYTE *)this + 164) )
      (*((void (__fastcall **)(HWND *))*this + 1))(this);
  }
  else if ( a3 != 129 && a3 != 130 )
  {
    switch ( a3 )
    {
      case 0x113u:
        if ( a4 == 100 )
          CWallpaperWindow::OnAnimationTimer((CWallpaperWindow *)this);
        break;
      case 0x31Eu:
        CWallpaperWindow::CheckForDeviceLost((CWallpaperWindow *)this);
        break;
      case 0x44Bu:
        CWallpaperWindow::UpdateWallpaper((CWallpaperWindow *)this, 1.0);
        break;
      case 0x52Cu:
        CWallpaperWindow::OnWallpaperUpdated((CWallpaperWindow *)this);
        break;
      default:
        return SHDefWindowProc(a2, a3, a4, a5);
    }
  }
  return 0LL;
}
