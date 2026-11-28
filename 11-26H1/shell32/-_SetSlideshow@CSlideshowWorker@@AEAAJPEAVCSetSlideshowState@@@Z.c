/*
 * XREFs of ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180588E90
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805884F0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588950 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1800E7C00 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180105564 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x180106104 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180106820 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18058A008 (-Apply@CSlideshowSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CSlideshowWorker::_SetSlideshow(CSlideshowWorker *this, volatile signed __int32 **a2)
{
  int v4; // ebx
  volatile signed __int32 *v5; // rsi
  CSlideshowSettings *v6; // rbp
  CFileSource *v8; // [rsp+48h] [rbp+10h] BYREF

  v4 = -2147418113;
  if ( *a2 )
  {
    _InterlockedIncrement(*a2);
    v5 = *a2;
    v8 = (CFileSource *)v5;
    if ( v5 )
    {
      v6 = (CSlideshowWorker *)((char *)this + 16);
      v4 = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 16), 0);
      if ( v4 >= 0 )
      {
        v4 = CSlideshowSettings::SetFileSource(v6, (struct CFileSource *)v5);
        if ( v4 >= 0 )
        {
          *((_DWORD *)this + 11) = 4;
          v4 = CSlideshowSettings::Apply(v6, 0);
          if ( v4 >= 0 )
          {
            if ( a2[1] )
              UpdateWallpaperTransition(11, 0LL);
          }
        }
      }
      SafeRelease<CFileSource>(&v8);
    }
  }
  return (unsigned int)v4;
}
