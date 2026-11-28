/*
 * XREFs of ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x180508880
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1802148D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeve.c)
 *     ?_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z @ 0x18024224C (-_EnsureImagesInitialized@CDesktopWallpaper@@AEAAXW4EnsureImagesInitializedCaller@1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18050B284 (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18050B540 (-_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18050B670 (-_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18050B72C (-_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 */

HRESULT __fastcall CDesktopWallpaper::Save(CDesktopWallpaper *this, struct IStream *a2)
{
  HRESULT result; // eax
  CDesktopWallpaper *v5; // rdi
  int pv; // [rsp+20h] [rbp-18h] BYREF

  result = -2147467261;
  if ( a2 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetImpl'::`2'::impl) )
      CDesktopWallpaper::_EnsureImagesInitialized((__int64)this - 24, 5);
    pv = 4823;
    result = IStream_Write(a2, &pv, 4u);
    if ( result >= 0 )
    {
      pv = 3;
      result = IStream_Write(a2, &pv, 4u);
      if ( result >= 0 )
      {
        v5 = (CDesktopWallpaper *)((char *)this - 24);
        result = CDesktopWallpaper::_WriteOptions(v5, a2);
        if ( result >= 0 )
        {
          result = CDesktopWallpaper::_WriteMonitors(v5, a2);
          if ( result >= 0 )
          {
            result = CDesktopWallpaper::_WriteImages(v5, a2);
            if ( result >= 0 )
              return CDesktopWallpaper::_WriteSlideshow(v5, a2);
          }
        }
      }
    }
  }
  return result;
}
