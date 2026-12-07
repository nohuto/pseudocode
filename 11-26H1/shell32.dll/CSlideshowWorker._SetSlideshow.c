/*
 * XREFs of ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z
 *     ?Apply@CSlideshowSettings@@QEAAJ_N@Z
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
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
            {
              UpdateWallpaperTransition(11, 0LL);
            }
          }
        }
      }
      SafeRelease<CFileSource>(&v8);
    }
  }
  return (unsigned int)v4;
}
