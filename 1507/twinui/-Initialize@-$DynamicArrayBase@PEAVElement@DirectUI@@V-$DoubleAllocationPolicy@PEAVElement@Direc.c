/*
 * XREFs of ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24
 * Callers:
 *     ??0CElementAnimationGroup@@QEAA@PEAVElement@DirectUI@@W4ELEMENT_ANIMATION_GROUP_TYPE@@PEAUIElementAnimationHost@@@Z @ 0x18011FB64 (--0CElementAnimationGroup@@QEAA@PEAVElement@DirectUI@@W4ELEMENT_ANIMATION_GROUP_TYPE@@PEAUIEleme.c)
 *     ??0CTileUIFactory@@QEAA@XZ @ 0x18012DD84 (--0CTileUIFactory@@QEAA@XZ.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?_TriggerLaunchDismissAnimationForAllApps@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295B24 (-_TriggerLaunchDismissAnimationForAllApps@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ @ 0x1802DF26C (-_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ.c)
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 *     _lambda_4f118ea78c984997b7e8570093643c42_::operator() @ 0x1802FD1E8 (_lambda_4f118ea78c984997b7e8570093643c42_--operator().c)
 *     ?_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF610 (-_ScheduleAdds@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF82C (-_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z @ 0x180300AB0 (-ScheduleAnimations@CContentTransitionAnimationGroup@@UEAAJPEA_N@Z.c)
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180341630 (-PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVE.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180341C60 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z @ 0x18045F4A8 (-Initialize@CEntranceAnimationScheduler@@QEAAJAEBUtagPOINT@@@Z.c)
 *     ?_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x18057DAD0 (-_OnPointerUp@CPressAndHoldGestureProvider@@MEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
        __int64 a1,
        unsigned int a2,
        char a3)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a1 = *(_DWORD *)a1 & 0x80000000 | ((a3 & 1) << 29);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a2 > 0xFFFFFFF )
    return 2147942487LL;
  if ( a2 > 2 )
    return DirectUI::DynamicArrayBase<CSafeElementPtr<DirectUI::Element> *,DirectUI::DoubleAllocationPolicy<CSafeElementPtr<DirectUI::Element> *>,1,0>::SwitchToHeap();
  return result;
}
