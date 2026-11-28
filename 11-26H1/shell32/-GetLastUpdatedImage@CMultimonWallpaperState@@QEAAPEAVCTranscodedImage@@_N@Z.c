/*
 * XREFs of ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1801B35BC
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800F71C8 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z @ 0x1801B349C (-GetLatestImage@CWallpaperRenderer@@QEAAJPEAGI@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180239274 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1800EAE8C (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 *     ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x1801D0D60 (-NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetLastUpdatedImage(
        CMultimonWallpaperState *this,
        bool a2)
{
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rcx
  int v5; // edi
  int NextMonitor; // eax

  Ptr = 0LL;
  v5 = *((_DWORD *)this + 87);
  if ( v5 >= 0 )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*(HDPA *)this, *((int *)this + 87));
    if ( Ptr )
    {
      if ( CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(Ptr, a2) )
      {
        NextMonitor = CMultimonWallpaperState::_GetNextMonitor((__int64)this, v5, 0, 3u, (__int64)&pszStart, 0);
        if ( NextMonitor < 0 )
          return 0LL;
        else
          return (struct CTranscodedImage *)DPA_GetPtr(*(HDPA *)this, NextMonitor);
      }
    }
  }
  return Ptr;
}
