/*
 * XREFs of ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 * Callers:
 *     ??1CDesktopThumbnailCVIVisual@@MEAA@XZ
 *     ?_CleanupClonedVisualTree@CLivePreview@@AEAAXXZ
 *     ?_CleanupNonStaticsResources@CAccent@@IEAAXXZ
 *     ?_ClearAnimationOpaqueVisuals@CLivePreview@@AEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_StageCloneWithOwnedWindows@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@HW4StagedBackgroundPolicy@1@@Z
 *     ?CleanupTransition@CTransitionVisualController@@QEAAJXZ
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Destroy@CContainerVisual@@IEAAXXZ
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?EnsureVisualBrush@CThumbnailVisual@@QEAAJXZ
 *     ?GetOverlayRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K_N@Z
 *     ?OnRepresentationTypeUpdated@CIconicAnimatedVisual@@QEAAXXZ
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 *     ?Stop@CTouchPressHoldVisual@@UEAAXXZ
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateWindowClones@CDesktopThumbnailBase@@QEAAJXZ
 * Callees:
 *     ?RemoveAll@VisualCollection@@QEAAXXZ
 */

void __fastcall CContainerVisual::RemoveAllChildren(CContainerVisual *this)
{
  VisualCollection::RemoveAll((CContainerVisual *)((char *)this + 136));
}
