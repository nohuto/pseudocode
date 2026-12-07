/*
 * XREFs of ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z
 */

__int64 __fastcall CDesktopWallpaper::GetPosition(CDesktopWallpaper *this, enum DESKTOP_WALLPAPER_POSITION *a2)
{
  __int64 result; // rax
  __int64 v5; // rax

  result = 2147500035LL;
  if ( a2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
    {
      CDesktopWallpaper::_EnsureImagesInitialized((__int64)this - 32, 0);
    }
    v5 = *((_QWORD *)this + 81);
    if ( v5 && (*(_BYTE *)v5 & 4) != 0 )
    {
      *(_DWORD *)a2 = *(_DWORD *)(v5 + 36);
    }
    else
    {
      *(_DWORD *)a2 = *((_DWORD *)this + 20);
    }
    return 0LL;
  }
  return result;
}
