/*
 * XREFs of ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 * Callers:
 *     ?_AddProjectionBorderForDisplay@CCaptureManager@@AEAAJPEAUHMONITOR__@@PEAUCAPTURE_DISPLAY_MAP_ENTRY@1@@Z
 *     ?_AddWindow@CDesktopThumbnailBase@@IEAAJPEAVCWindowData@@@Z
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_FadeOutToGlass@CLivePreview@@AEAAJXZ
 *     ?_SetupWindowPreview@CLivePreview@@AEAAJPEAVCWindowData@@PEAUHWND__@@_NW4Enum@LivePreviewWindowState@@PEAVCVisual@@2@Z
 *     ?_StageCloneRelative@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_NPEAVCVisual@@22PEA_N@Z
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?CreateDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 *     ?EnsureCaptionSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?OnWindowShowHide@CLivePreview@@QEAAJPEAVCWindowData@@PEA_N_N@Z
 *     ?RecloneWindow@CDesktopThumbnailBase@@QEAAXPEAVCWindowData@@@Z
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 *     ?TransferJointResizeVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@QEAA?AU?$IVector@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@5@XZ
 *     ?UpdateOutputDuplication@CProjectionBorderManager@@UEAAJPEBU_D3DKMT_OUTPUTDUPL_LOWBOX_CONTEXTS_@@@Z
 * Callees:
 *     ?InsertRelative@VisualCollection@@QEAAJPEAVCVisual@@0_N1@Z
 */

__int64 __fastcall CContainerVisual::InsertChildBefore(CContainerVisual *this, CBaseObject ***a2, CBaseObject ***a3)
{
  return VisualCollection::InsertRelative((CContainerVisual *)((char *)this + 136), a2, a3, 0);
}
