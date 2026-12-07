/*
 * XREFs of ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 * Callers:
 *     ??1CProjectedShadowScene@@MEAA@XZ
 *     ??1LivePreviewResource@@QEAA@XZ
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 *     ?AddToRenderTargetRootVisualForDesktop@CDisplayAnimatedVisual@@IEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?DisconnectSprite@CTouchDragVisual@@AEAAJAEBUTrailPoint@1@@Z
 *     ?ImmediateDestroySprite@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ReleaseSceneObjects@CTopLevelWindow3D@@AEAAXXZ
 *     ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 *     ?ToggleAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@@Z
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?ZOrderProjectedShadowReceiverVisual@CProjectedShadowScene@@AEAAJXZ
 * Callees:
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CVisual::RemoveSelfFromParent(CContainerVisual **this)
{
  if ( this[3] )
  {
    return CContainerVisual::RemoveChild(this[3], this);
  }
  else
  {
    return 0LL;
  }
}
