/*
 * XREFs of ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ @ 0x180226338
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800EFE48 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800F71C8 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@@details@wil@@QEAA_NXZ @ 0x18022638C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange@@.c)
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ @ 0x180588430 (-RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::HandleDisplayChangeMessage(CDesktopWallpaper *this)
{
  char IsEnabled; // al
  int *v3; // r8
  CSlideshow *v4; // rcx

  CWallpaperRenderer::OnDisplayChanged((CDesktopWallpaper *)((char *)this + 88));
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RefreshSlideshowOnDisplayChange>::GetImpl'::`2'::impl);
  v4 = (CSlideshow *)*((_QWORD *)this + 84);
  if ( v4 )
  {
    if ( IsEnabled )
    {
      CSlideshow::RefreshAfterDisplayChange(v4);
    }
    else
    {
      *((_BYTE *)v4 + 56) &= 0xCFu;
      CSlideshow::_Refresh(v4, 0LL, v3);
    }
  }
  return 1LL;
}
