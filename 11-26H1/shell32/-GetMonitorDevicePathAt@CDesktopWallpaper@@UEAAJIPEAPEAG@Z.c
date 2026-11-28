/*
 * XREFs of ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1800EB3E0
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x18050A96C (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18050B124 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x18050C070 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z @ 0x1800EB44C (-GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

int __fastcall CDesktopWallpaper::GetMonitorDevicePathAt(
        CDesktopWallpaper *this,
        unsigned int a2,
        unsigned __int16 **a3,
        unsigned int a4)
{
  int result; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int16 v8[128]; // [rsp+20h] [rbp-118h] BYREF

  result = -2147467261;
  if ( a3 )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt((CDesktopWallpaper *)((char *)this + 56), a2, v8, a4);
    if ( result >= 0 )
      return _AllocString<CTCoAllocPolicy>(v7, v6, v8, a3);
  }
  return result;
}
