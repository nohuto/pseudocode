/*
 * XREFs of ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180137A34
 * Callers:
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x18006B350 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x180137B84 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x1804B41E0 (-AdvanceSlideshow@CDesktopWallpaper@@UEAAJPEBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1804B46E0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1804B4C58 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804B5A20 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x1804B62AC (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804B6368 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 * Callees:
 *     ??0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z @ 0x180137BE4 (--0CSlideshow@@QEAA@PEAUHWND__@@_KI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

bool __fastcall CDesktopWallpaper::_EnsureSlideshow(CDesktopWallpaper *this)
{
  CSlideshow *v3; // rax
  CSlideshow *v4; // rax

  if ( !*((_QWORD *)this + 99) && !*((_BYTE *)this + 840) )
  {
    v3 = (CSlideshow *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
      v4 = CSlideshow::CSlideshow(v3, *((HWND *)this + 101), *((unsigned int *)this + 204), *((_DWORD *)this + 205));
    else
      v4 = 0LL;
    *((_QWORD *)this + 99) = v4;
  }
  return *((_QWORD *)this + 99) != 0LL;
}
