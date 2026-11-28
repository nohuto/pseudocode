/*
 * XREFs of IsDesktopSpotlightUDKEnabled @ 0x180252CF4
 * Callers:
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180213C34 (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x1803380F8 (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?WallpaperCount@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800F3F20 (-WallpaperCount@-$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesk.c)
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ @ 0x1800F4128 (--0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ.c)
 *     isDesktopSpotlightEnabledThroughRegistry @ 0x180252DA8 (isDesktopSpotlightEnabledThroughRegistry.c)
 *     ??$DesktopSpotlightUDKStatusMismatchCheck@W4DesktopSpotlightStatus@UserProfile@System@WindowsUdk@winrt@@AEA_NAEAY0BD@$$CBG@FileExplorerTelemetry@@SAX$$QEAW4DesktopSpotlightStatus@UserProfile@System@WindowsUdk@winrt@@AEA_NAEAY0BD@$$CBG@Z @ 0x180252E38 (--$DesktopSpotlightUDKStatusMismatchCheck@W4DesktopSpotlightStatus@UserProfile@System@WindowsUdk.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry@@@details@wil@@QEAA_NXZ @ 0x18034C9E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdate.c)
 */

// Hidden C++ exception states: #wind=1
bool IsDesktopSpotlightUDKEnabled()
{
  int v0; // eax
  int v1; // ebx
  const char *v2; // r9
  bool result; // al
  int v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+24h] [rbp-24h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings((winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings *)&v6);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightContextMenuUpdatedTIPTelemetry>::GetImpl'::`2'::impl) )
    {
      LOBYTE(v4) = 0;
      v0 = isDesktopSpotlightEnabledThroughRegistry(&v4);
      if ( v0 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x94,
          (int)"shell\\inc\\DesktopSpotlightCommon.h",
          (const char *)(unsigned int)v0);
      v5 = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount(&v6);
      FileExplorerTelemetry::DesktopSpotlightUDKStatusMismatchCheck<enum winrt::WindowsUdk::System::UserProfile::DesktopSpotlightStatus,bool &,unsigned short const (&)[19]>(
        &v5,
        &v4);
    }
    v1 = winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::WallpaperCount(&v6);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v6);
    result = v1 == 1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x9B, (int)"shell\\inc\\DesktopSpotlightCommon.h", v2);
    return 0;
  }
  return result;
}
