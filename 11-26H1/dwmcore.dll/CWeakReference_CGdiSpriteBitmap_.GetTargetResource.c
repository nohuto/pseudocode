/*
 * XREFs of ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 * Callers:
 *     ??1DataSourceProxy@@UEAA@XZ
 *     ?CalculateValue@CBaseExpression@@IEAAJPEAVCExpressionValueStack@@_KPEAUCalculateValueResult@@@Z
 *     ?EnsureExpressionIsUnregistered@CBaseExpression@@QEAAXXZ
 *     ?GetIndexOfCustomAnimation@CInteractionTracker@@AEBAHPEBUIUnknown@@@Z
 *     ?HasActiveCustomAnimation@CInteractionTracker2@@EEAA_NXZ
 *     ?HasActiveCustomAnimation@CInteractionTracker@@EEAA_NXZ
 *     ?InsertInOrder@CBaseExpression@@QEAAXAEBUExpressionWalkContext@@@Z
 *     ?InvalidateReadersAnimationSources@DataSourceProxy@@AEAAXUDCOMPOSITION_PROPERTY_ID@@@Z
 *     ?OnChanged@CInteractionTracker2@@MEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessLegacyTokens@CGlobalSurfaceManager@@AEAAJXZ
 *     ?RegisterSourceDependencies@CExpression@@AEAAJXZ
 *     ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 *     ?SetRequestedPositionInternal@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@UDCOMPOSITION_PROPERTY_REFERENCE@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 *     ?StopCustomAnimation@CInteractionTracker2@@AEAAXH_N@Z
 *     ?StopCustomAnimation@CInteractionTracker@@AEAAXH_N@Z
 *     ?UnregisterSourceDependencies@CExpression@@AEAAXXZ
 * Callees:
 *     ?IsLockedByCurrentThread@CTreeLock@@QEBA_NXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CWeakReference<CGdiSpriteBitmap>::GetTargetResource(__int64 a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !g_pComposition
    || GetCurrentThreadId() != CComposition::s_compositionThreadId
    && !CTreeLock::IsLockedByCurrentThread((CComposition *)((char *)g_pComposition + 5736)) )
  {
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  return *(_QWORD *)(a1 + 64);
}
