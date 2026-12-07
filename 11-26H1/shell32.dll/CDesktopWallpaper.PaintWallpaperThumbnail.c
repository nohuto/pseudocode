/*
 * XREFs of ?PaintWallpaperThumbnail@CDesktopWallpaper@@UEAAJ_JHH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z
 *     ?PaintWallpaperThumbnail@CWallpaperRenderer@@QEBAJPEAUHDC__@@HH@Z
 */

__int64 __fastcall CDesktopWallpaper::PaintWallpaperThumbnail(CDesktopWallpaper *this, HDC a2, LONG a3, LONG a4)
{
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
  {
    CDesktopWallpaper::_EnsureImagesInitialized((__int64)this - 32, 6);
  }
  return CWallpaperRenderer::PaintWallpaperThumbnail((CDesktopWallpaper *)((char *)this + 56), a2, a3, a4);
}
