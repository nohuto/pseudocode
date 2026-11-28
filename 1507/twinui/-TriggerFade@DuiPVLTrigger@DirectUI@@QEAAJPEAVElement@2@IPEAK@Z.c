/*
 * XREFs of ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z @ 0x18010FC58
 * Callers:
 *     ?SetContent@@YAXPEAVRichText@DirectUI@@PEBGPEAVDuiPVLTrigger@2@@Z @ 0x18010FBE0 (-SetContent@@YAXPEAVRichText@DirectUI@@PEBGPEAVDuiPVLTrigger@2@@Z.c)
 *     ?SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z @ 0x18011D7AC (-SetSemanticZoomButtonState@CZoom@@QEAAJW4SEMANTIC_ZOOM_BUTTON_OPTIONS@@_N@Z.c)
 *     ?_TriggerHeaderControlsCrossfadeAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x180295660 (-_TriggerHeaderControlsCrossfadeAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z.c)
 *     ?HideEmptyTextIndicator@CTileView@@UEAAJW4HIDE_MODE@@@Z @ 0x1802CF060 (-HideEmptyTextIndicator@CTileView@@UEAAJW4HIDE_MODE@@@Z.c)
 *     ?ShowEmptyTextIndicator@CTileView@@UEAAJXZ @ 0x1802D2170 (-ShowEmptyTextIndicator@CTileView@@UEAAJXZ.c)
 *     ?UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z @ 0x1802D2850 (-UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z.c)
 *     ?_FadeInHeaderEditBox@CGridGroup@@AEAAXXZ @ 0x1802E92F8 (-_FadeInHeaderEditBox@CGridGroup@@AEAAXXZ.c)
 *     ?_FadeInHeaderLabel@CGridGroup@@AEAAXXZ @ 0x1802E9378 (-_FadeInHeaderLabel@CGridGroup@@AEAAXXZ.c)
 *     ?ShowButton@CViewSwitchButton@@QEAAX_N@Z @ 0x1802EFF34 (-ShowButton@CViewSwitchButton@@QEAAX_N@Z.c)
 *     ?ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z @ 0x180300AB0 (-ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z.c)
 *     ?_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z @ 0x18034A0B0 (-_SetElementVisibility@CCrossSlideSelectionBehavior@@AEAAXPEAVElement@DirectUI@@_N1@Z.c)
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ShowProgressUI@SettingsController@@AEAAXXZ @ 0x1804602B8 (-_ShowProgressUI@SettingsController@@AEAAXXZ.c)
 *     ?_ShowProgressUI@AccountsSettingsController@@AEAAXXZ @ 0x180463DB4 (-_ShowProgressUI@AccountsSettingsController@@AEAAXXZ.c)
 *     ?_FadeTile@CLauncherDragDropGestureProvider@@AEAAX_N@Z @ 0x1805828AC (-_FadeTile@CLauncherDragDropGestureProvider@@AEAAX_N@Z.c)
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x1805A21C8 (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A3FD8 (-_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1805A53F0 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 * Callees:
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x18010FD14 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DirectUI::DuiPVLTrigger::TriggerFade(
        DirectUI::DuiPVLTrigger *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 result; // rax

  result = DirectUI::DuiPVLTrigger::EnsureObject(this);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *, _QWORD, unsigned int *))(**(_QWORD **)this
                                                                                                 + 64LL))(
             *(_QWORD *)this,
             a2,
             a3,
             a4);
  return result;
}
