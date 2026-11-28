/*
 * XREFs of ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1800EAF84
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180054EC4 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800EB594 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800F79EC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180135870 (-_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedIm.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180239274 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     ?AutospanSupported@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x1801F2344 (-AutospanSupported@CMultimonWallpaperState@@QEBA_N_N@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::GetImageOrientation(__int64 a1, int *a2, bool a3)
{
  unsigned int v3; // ebx
  double v5; // xmm1_8
  double v6; // xmm0_8

  v3 = 0;
  if ( *a2 && a2[1] )
  {
    v5 = (double)a2[1];
    v6 = (double)*a2;
    if ( v5 > v6 )
    {
      return 1;
    }
    else
    {
      v3 = 2;
      if ( v6 / v5 > *(double *)(a1 + 336)
        && CMultimonWallpaperState::AutospanSupported((CMultimonWallpaperState *)a1, a3)
        && *(int *)(a1 + 344) >= 2 )
      {
        return 3;
      }
    }
  }
  return v3;
}
