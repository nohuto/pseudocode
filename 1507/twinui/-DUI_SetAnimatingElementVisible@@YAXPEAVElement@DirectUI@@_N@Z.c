/*
 * XREFs of ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C
 * Callers:
 *     ?_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z @ 0x18011CBC0 (-_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z.c)
 *     ?_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBILITY_SETTINGS@@@Z @ 0x180295244 (-_SetLauncherControlsVisibilityForView@CImmersiveLauncherApps@@AEAAXPEBUVIEW@@W4LAUNCHER_VISIBIL.c)
 *     ?_TriggerHeaderControlsCrossfadeAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x180295660 (-_TriggerHeaderControlsCrossfadeAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z.c)
 *     ?_TriggerLaunchDismissAnimationForAllApps@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295B24 (-_TriggerLaunchDismissAnimationForAllApps@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295D40 (-_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ @ 0x18029611C (-_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ @ 0x180296414 (-_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?HideContent@CTileView@@UEAAXXZ @ 0x1802CEFF0 (-HideContent@CTileView@@UEAAXXZ.c)
 *     ?HideEmptyTextIndicator@CTileView@@UEAAJW4HIDE_MODE@@@Z @ 0x1802CF060 (-HideEmptyTextIndicator@CTileView@@UEAAJW4HIDE_MODE@@@Z.c)
 *     ?ShowContent@CTileView@@UEAAXXZ @ 0x1802D2100 (-ShowContent@CTileView@@UEAAXXZ.c)
 *     ?_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x1802D3AF8 (-_BeginContentTransitionUpdate@CTileView@@AEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATI.c)
 *     ?ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z @ 0x180300AB0 (-ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z.c)
 * Callees:
 *     ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4 (-DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z.c)
 */

void __fastcall DUI_SetAnimatingElementVisible(struct DirectUI::Element *a1, bool a2)
{
  unsigned __int8 v4; // bl
  struct HGADGET__ *DisplayNode; // rax

  v4 = -a2;
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  DUI_SetGadgetOpacity(DisplayNode, v4);
  DirectUI::Element::SetVisible(a1, a2);
}
