/*
 * XREFs of ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180106498
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180106A00 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180587BB0 (-DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805884F0 (-RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588640 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588A60 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180106820 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CSlideshow::s_GetCurrentWallpaper(unsigned __int16 *a1)
{
  __int64 result; // rax
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  result = UpdateWallpaperTransition(5LL, v3);
  if ( (int)result >= 0 )
  {
    v3[259] = 0;
    return StringCchCopyW(a1, 0x104uLL, v3);
  }
  return result;
}
