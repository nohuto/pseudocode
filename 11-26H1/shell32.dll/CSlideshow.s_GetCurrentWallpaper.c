/*
 * XREFs of ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 * Callers:
 *     ?DisplayChangeWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?RefreshWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     __security_check_cookie
 */

signed int __fastcall CSlideshow::s_GetCurrentWallpaper(unsigned __int16 *a1)
{
  signed int result; // eax
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  result = UpdateWallpaperTransition(5, (LPARAM)v3);
  if ( result >= 0 )
  {
    v3[259] = 0;
    return StringCchCopyW(a1, 0x104uLL, v3);
  }
  return result;
}
