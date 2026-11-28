/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F992C
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800F9778 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18022532C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1800F1688 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x1805053C8 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x180508200 (-RegisterClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(HWND *this)
{
  CDesktopWallpaper *v3; // rax
  int v4; // eax
  HWND v5; // rcx

  if ( !this[54] )
  {
    v3 = (CDesktopWallpaper *)operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
      v3 = CDesktopWallpaper::CDesktopWallpaper(v3, this[18]);
    this[54] = (HWND)v3;
    if ( v3 )
    {
      v4 = CDesktopWallpaper::RegisterClassObject(v3);
      v5 = this[54];
      if ( v4 < 0 )
      {
        if ( v5 )
          CDesktopWallpaper::`scalar deleting destructor'((CDesktopWallpaper *)v5);
        this[54] = 0LL;
      }
      else
      {
        *((_QWORD *)v5 + 87) = this[18];
        *((_DWORD *)v5 + 176) = 11;
        *((_DWORD *)v5 + 177) = 1329;
      }
    }
  }
  return this[54] != 0LL;
}
