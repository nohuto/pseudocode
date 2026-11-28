/*
 * XREFs of ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x1800DAD20
 * Callers:
 *     ??$MakeAndInitialize@VCAppLayout@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayout@@@Z @ 0x18005981C (--$MakeAndInitialize@VCAppLayout@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayout@@@Z.c)
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x18009D000 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ?RuntimeClassInitialize@CAppCrusher@@QEAAJXZ @ 0x1800C9270 (-RuntimeClassInitialize@CAppCrusher@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ @ 0x1800CC9F0 (-RuntimeClassInitialize@CMultitaskingViewServiceProvider@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CAppTransitionManager@@QEAAJXZ @ 0x1800DAA74 (-RuntimeClassInitialize@CAppTransitionManager@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z @ 0x1800DAC0C (-RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs.c)
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x1803859B0 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 *     ?RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@@Z @ 0x1803885DC (-RuntimeClassInitialize@CSnapAssistViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMa.c)
 *     ?RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@@Z @ 0x180389AB8 (-RuntimeClassInitialize@CPPIAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewMana.c)
 *     ??$MakeAndInitialize@VDesktopOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopOperation@@@Z @ 0x180495D34 (--$MakeAndInitialize@VDesktopOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopOperation@@@.c)
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18049A4BC (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 *     ??$MakeAndInitialize@VAppSwitchOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppSwitchOperation@@@Z @ 0x1804C7234 (--$MakeAndInitialize@VAppSwitchOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppSwitchOperatio.c)
 *     ??$MakeAndInitialize@VWindowArrangementOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVWindowArrangementOperation@@@Z @ 0x1804C8014 (--$MakeAndInitialize@VWindowArrangementOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVWindowArr.c)
 *     ??$MakeAndInitialize@VAppResizeOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeOperation@@@Z @ 0x1804C8900 (--$MakeAndInitialize@VAppResizeOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVAppResizeOperatio.c)
 *     ??$MakeAndInitialize@VBackOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVBackOperation@@@Z @ 0x1804C933C (--$MakeAndInitialize@VBackOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVBackOperation@@@Z.c)
 *     ??$MakeAndInitialize@VTabletModePositionerOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModePositionerOperation@@@Z @ 0x1804C988C (--$MakeAndInitialize@VTabletModePositionerOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVTablet.c)
 *     ??$MakeAndInitialize@VPPILayoutOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPPILayoutOperation@@@Z @ 0x1804CAD2C (--$MakeAndInitialize@VPPILayoutOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVPPILayoutOperatio.c)
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x1800DAD78 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     SHCoGetApartmentId @ 0x1805144A0 (SHCoGetApartmentId.c)
 */

__int64 __fastcall CObjectWithThreadUseDetection::InitApartmentId(CObjectWithThreadUseDetection *this)
{
  char v2; // al
  unsigned int v3; // edx

  v2 = _ShouldCheckApartments(*((unsigned int *)this + 11));
  v3 = 0;
  if ( v2 )
    return (unsigned int)SHCoGetApartmentId((char *)this + 40);
  return v3;
}
