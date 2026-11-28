/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180070670
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180070744 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180133470 (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180137AB0 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x18014F3F8 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1801517BC (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(CDesktopBrowser *this)
{
  CDesktopWallpaper *v3; // rax
  CDesktopWallpaper *v4; // rax
  unsigned int v5; // edx
  __int64 v6; // rbx
  CDesktopWallpaper *v7; // rcx

  if ( !*((_QWORD *)this + 57) )
  {
    v3 = (CDesktopWallpaper *)operator new(0x350uLL, (const struct std::nothrow_t *)&std::nothrow);
    v4 = v3 ? CDesktopWallpaper::CDesktopWallpaper(v3) : 0LL;
    *((_QWORD *)this + 57) = v4;
    if ( v4 )
    {
      if ( CoRegisterClassObject(&CLSID_DesktopWallpaper, (LPUNKNOWN)v4 + 2, 4u, 1u, (LPDWORD)v4 + 208) < 0 )
      {
        v7 = (CDesktopWallpaper *)*((_QWORD *)this + 57);
        if ( v7 )
          CDesktopWallpaper::`scalar deleting destructor'(v7, v5);
        *((_QWORD *)this + 57) = 0LL;
      }
      else
      {
        v6 = *((_QWORD *)this + 57);
        *(_QWORD *)(v6 + 808) = *((_QWORD *)this + 18);
        *(_DWORD *)(v6 + 816) = 11;
        *(_DWORD *)(v6 + 820) = 1329;
        *(_DWORD *)(v6 + 836) = ReadTransitionAnimationDuration();
      }
    }
  }
  return *((_QWORD *)this + 57) != 0LL;
}
