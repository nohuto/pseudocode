/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z
 * Callees:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z
 *     ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(HWND *this)
{
  CDesktopWallpaper *v3; // rax
  HRESULT v4; // eax
  HWND v5; // rcx

  if ( !this[54] )
  {
    v3 = (CDesktopWallpaper *)operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      v3 = CDesktopWallpaper::CDesktopWallpaper(v3, this[18]);
    }
    this[54] = (HWND)v3;
    if ( v3 )
    {
      v4 = CDesktopWallpaper::RegisterClassObject((DWORD *)v3);
      v5 = this[54];
      if ( v4 < 0 )
      {
        if ( v5 )
        {
          CDesktopWallpaper::`scalar deleting destructor'((CDesktopWallpaper *)v5);
        }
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
