/*
 * XREFs of ??$element_cast@VCGridGroup@@@@YAPEAVCGridGroup@@PEAVElement@DirectUI@@@Z @ 0x1802CBB50
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z @ 0x1802D2850 (-UpdateCreateGroupVisual@CTileView@@UEAAX_N0_K@Z.c)
 *     ?SortByGroupID@@YAHPEBX0@Z @ 0x1802DE550 (-SortByGroupID@@YAHPEBX0@Z.c)
 *     ?HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHintEvent@DirectUI@@PEAVElement@3@_N@Z @ 0x1802DE930 (-HandleCustomScalingHintEvent@CGridCustomScaling@@QEBAXPEAUPVLAnimationCustomDragDropScalingHint.c)
 *     ?SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGroup@@@Z @ 0x1802F4018 (-SetElementBoundsCells@DuiExtensions@@YAXPEAVElement@DirectUI@@AEBUCRect@Geometry@@PEAVCGridGrou.c)
 *     ?NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z @ 0x1802F49A0 (-NotifyEvent@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@0PEAUEvent@3@@Z.c)
 *     ?NotifyInputEvent@CGroupRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z @ 0x1802F4B00 (-NotifyInputEvent@CGroupRearrangeEngine@@UEAAJPEAUInputEvent@DirectUI@@@Z.c)
 *     ?OnElementAdded@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802F4C80 (-OnElementAdded@CGroupRearrangeEngine@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_MoveGroup@CGroupRearrangeEngine@@AEAAJW4GROUP_MOVE_DIRECTION@1@@Z @ 0x1802F5D0C (-_MoveGroup@CGroupRearrangeEngine@@AEAAJW4GROUP_MOVE_DIRECTION@1@@Z.c)
 *     ?AddNotifyScalingActive@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@W4GRID_SCALING_STATE@@_N@Z @ 0x1802FDB90 (-AddNotifyScalingActive@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@W4GRID_SCALING_STATE@.c)
 *     ?_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFCAC (-_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?DoMethod@CGridGroupElementDragProxy@@UEAAJHPEAD@Z @ 0x180304900 (-DoMethod@CGridGroupElementDragProxy@@UEAAJHPEAD@Z.c)
 *     ?DoMethod@CGridGroupGridProxy@@UEAAJHPEAD@Z @ 0x180304970 (-DoMethod@CGridGroupGridProxy@@UEAAJHPEAD@Z.c)
 *     ?DoMethod@CGridGroupInvokeProxy@@UEAAJHPEAD@Z @ 0x180304A20 (-DoMethod@CGridGroupInvokeProxy@@UEAAJHPEAD@Z.c)
 *     ?DoMethod@CGridGroupScrollItemProxy@@UEAAJHPEAD@Z @ 0x180304A80 (-DoMethod@CGridGroupScrollItemProxy@@UEAAJHPEAD@Z.c)
 *     ?IsPatternSupported@CGridGroupElementDragProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180304C10 (-IsPatternSupported@CGridGroupElementDragProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsPatternSupported@CGridGroupGridProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180304C40 (-IsPatternSupported@CGridGroupGridProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsPatternSupported@CGridGroupInvokeProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180304C60 (-IsPatternSupported@CGridGroupInvokeProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     ?IsPatternSupported@CGridGroupScrollItemProvider@@SA_NPEAVElement@DirectUI@@@Z @ 0x180304C90 (-IsPatternSupported@CGridGroupScrollItemProvider@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_GetDropEffect@CGridGroupElementDragProxy@@AEAAJPEAPEAG@Z @ 0x180304D98 (-_GetDropEffect@CGridGroupElementDragProxy@@AEAAJPEAPEAG@Z.c)
 *     ?_GetDropEffects@CGridGroupElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180304E3C (-_GetDropEffects@CGridGroupElementDragProxy@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180304ED4 (-_GetItem@CGridGroupGridProxy@@AEAAJAEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCGridGroup@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802CB9E8 (--$IsSubclassOf@VCGridGroup@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CGridGroup>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CGridGroup>(a1) )
    return a1;
  return v1;
}
