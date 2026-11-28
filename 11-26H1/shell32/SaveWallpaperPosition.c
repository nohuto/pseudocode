/*
 * XREFs of SaveWallpaperPosition @ 0x180508974
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x18050A96C (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800EBED4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18050B900 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotli.c)
 */

void __fastcall SaveWallpaperPosition(int a1)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
  v2 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
         L"WallpaperPositionPreSpotlight",
         a1);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA3,
      (int)"shell\\inc\\DesktopSpotlightCommon.h",
      (const char *)(unsigned int)v2);
}
