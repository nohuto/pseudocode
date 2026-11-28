/*
 * XREFs of ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0
 * Callers:
 *     ?NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x18011D2D0 (-NotifyEvent@CTileRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 *     ?_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z @ 0x1802D5C68 (-_InitializeNewTileElement@CTileView@@AEAAJIPEAVElement@DirectUI@@_N@Z.c)
 *     ?HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHintEvent@DirectUI@@PEAVElement@3@_N@Z @ 0x1802DE930 (-HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHint.c)
 *     ?_HasNonRearrangingChildren@CGridTower@@AEAA_NXZ @ 0x1802EBB24 (-_HasNonRearrangingChildren@CGridTower@@AEAA_NXZ.c)
 *     ?_UpdateScaledBoundsForChildren@CGridTower@@AEAAXXZ @ 0x1802EC180 (-_UpdateScaledBoundsForChildren@CGridTower@@AEAAXXZ.c)
 *     ?_ClearDropEffectHint@CTileRearrangeEngine@@AEAAXI@Z @ 0x1802F87A8 (-_ClearDropEffectHint@CTileRearrangeEngine@@AEAAXI@Z.c)
 *     ?_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z @ 0x1802F919C (-_HandleRearrangeCancel@CTileRearrangeEngine@@AEAAJW4RearrangeCancelDropPosition@@@Z.c)
 *     ?_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z @ 0x1802F9538 (-_HandleRearrangeComplete@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@_N@Z.c)
 *     ?_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z @ 0x1802FA32C (-_HandleRearrangeStart@CTileRearrangeEngine@@AEAAJPEAURearrangeEvent@@@Z.c)
 *     ?_NotifySecondaryRearrangingTilesThatRearrangeStarted@CTileRearrangeEngine@@AEAAJXZ @ 0x1802FAE44 (-_NotifySecondaryRearrangingTilesThatRearrangeStarted@CTileRearrangeEngine@@AEAAJXZ.c)
 *     ?_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802FB7B0 (-_SetHasUIARearrangingName@CTileRearrangeEngine@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_TriggerDropAnimation@CTileRearrangeEngine@@AEAAXIPEAVElement@DirectUI@@W4RearrangeCancelDropPosition@@@Z @ 0x1802FBF64 (-_TriggerDropAnimation@CTileRearrangeEngine@@AEAAXIPEAVElement@DirectUI@@W4RearrangeCancelDropPo.c)
 *     ?_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ @ 0x1802FC2CC (-_UpdateDropEffectHint@CTileRearrangeEngine@@AEAAXXZ.c)
 *     ?NotifyAnimationComplete@CElementAnimationGroup@@UEAAJK@Z @ 0x1802FE180 (-NotifyAnimationComplete@CElementAnimationGroup@@UEAAJK@Z.c)
 *     ?_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFABC (-_ScheduleDeletes@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFCAC (-_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1803446F0 (-StartRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?_GetDropEffect@CGridTileElementDragProxy@@AEAAJPEAPEAG@Z @ 0x180357958 (-_GetDropEffect@CGridTileElementDragProxy@@AEAAJPEAPEAG@Z.c)
 *     ?_GetDropEffects@CGridTileElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180357A10 (-_GetDropEffects@CGridTileElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_GetProperty@CGridTileElementProxy@@MEAAJPEAUtagVARIANT@@H@Z @ 0x180357AC0 (-_GetProperty@CGridTileElementProxy@@MEAAJPEAUtagVARIANT@@H@Z.c)
 *     ?_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z @ 0x18057E0EC (-_UpdateAttachedElementForGrowAnimation@CPressAndHoldGestureProvider@@IEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall element_interface_cast<IRearrangableGridElement>(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  v3 = 0LL;
  if ( a1
    && (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 200LL))(
         a1,
         &GUID_ad02b2d9_83e8_457c_b120_d53f62e1634c,
         &v3) >= 0 )
  {
    return v3;
  }
  return v1;
}
