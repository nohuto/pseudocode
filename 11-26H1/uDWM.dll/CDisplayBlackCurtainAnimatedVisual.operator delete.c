/*
 * XREFs of ??3CDisplayBlackCurtainAnimatedVisual@@KAXPEAXAEBUnothrow_t@std@@@Z
 * Callers:
 *     ??1?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@QEAA@XZ
 *     ??1CAnimatedTransitionVisual@@MEAA@XZ
 *     ??1CTransitionVisualSet@CAnimationEngine@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??_Gtype_info@@UEAAPEAXI@Z
 *     ?_GetAdapterDisplayRect@CProjectionBorderManager@@AEAAJAEBU_LUID@@IPEAUtagRECT@@@Z
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?Cleanup@CCubicBezierInterpolator@@IEAAXXZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetAnimationDuration@@YAJHHPEAK@Z
 *     ?GetPathInfo@@YAJPEBG_NPEAUDISPLAYCONFIG_PATH_INFO@@@Z
 *     ?Initialize@CTransitionVisualSet@CAnimationEngine@@QEAAJPEAPEAUIAnimatedVisual@@I@Z
 *     ?ScheduleStartAnimation@CAnimationEngine@@QEAAJHAEBV?$DynArray@PEAUIAnimatedVisual@@$0A@@@PEAI@Z
 *     ?SetupStoryboard@CAnimationEngine@@AEAAJPEAVCTransitionVisualSet@1@@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 *     _CBitmapSource::CreateFromWicBitmapSource_::_1_::dtor$1
 *     _CDisplayDisconnectAnimatedVisual::Create_::_1_::dtor$0
 *     _CDisplaySecondaryOnlyToExtendAnimatedVisual::Create_::_1_::dtor$0
 *     _CDWMDisplaySet::EnumerateOutputs_::_1_::dtor$0
 *     _CMagnifierControl::Create_::_1_::dtor$0
 *     _CResourceProxy::Create_CVisualProxy__::_1_::dtor$1
 *     _CResourceProxy::CreateFromSharedHandle_CVisualProxy__::_1_::dtor$1
 *     _CTransitionVisualController::CreateDesktopSnapshotComponent_::_1_::dtor$0
 *     _CWindowList::GetSyncedWindowData_::_1_::dtor$0
 *     _CWindowSnapshot::Initialize_::_1_::dtor$0
 * Callees:
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 */

// attributes: thunk
void __fastcall CDisplayBlackCurtainAnimatedVisual::operator delete(void *a1, const struct std::nothrow_t *a2)
{
  DefaultHeap::Free(a1);
}
