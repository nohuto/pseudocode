/*
 * XREFs of ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180070744
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x180135F8C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x180135FDC (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180136378 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1801E5AE0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x180486A3C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 * Callees:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18006B270 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180070670 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 */

char __fastcall CDesktopBrowser::_EnsureDesktopWallpaper(CDesktopBrowser *this)
{
  char v1; // bl
  CDesktopWallpaper *v3; // rcx
  __int64 v4; // rax
  __int64 v6; // rcx

  v1 = 0;
  if ( *((_BYTE *)this + 977) )
  {
    if ( CDesktopBrowser::_RegisterDesktopWallpaper(this) )
    {
      v3 = (CDesktopWallpaper *)*((_QWORD *)this + 57);
      if ( !*((_BYTE *)v3 + 825) )
      {
        CDesktopWallpaper::Initialize(v3);
        v6 = *((_QWORD *)this + 32);
        if ( v6 )
          *(_QWORD *)(*((_QWORD *)this + 57) + 96LL) = v6;
      }
    }
  }
  v4 = *((_QWORD *)this + 57);
  if ( v4 && *(_BYTE *)(v4 + 825) )
    return 1;
  return v1;
}
