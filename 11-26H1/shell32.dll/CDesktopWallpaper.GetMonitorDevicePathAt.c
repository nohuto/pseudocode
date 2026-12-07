/*
 * XREFs of ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopWallpaper::GetMonitorDevicePathAt(CDesktopWallpaper *this, int a2, unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 v7[128]; // [rsp+20h] [rbp-118h] BYREF

  result = 2147500035LL;
  if ( a3 )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt((CDesktopWallpaper *)((char *)this + 56), a2, v7);
    if ( (int)result >= 0 )
    {
      return _AllocString<CTCoAllocPolicy>(v6, v5, v7, a3);
    }
  }
  return result;
}
