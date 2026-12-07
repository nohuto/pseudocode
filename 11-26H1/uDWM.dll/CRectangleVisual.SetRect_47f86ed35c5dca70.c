/*
 * XREFs of ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?_UpdateInstructions@CProjectionBorderVisual@@IEAAJXZ
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 *     ?_UpdateSolidFill@CAccent@@IEAAJPEAVCNineGridVisual@@KAEBUtagRECT@@M@Z
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?ConfigureBackground@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?CreateDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 *     ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?EnsureBorderSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?EnsureVisualBrush@CTopLevelWindow3D@@AEAAJXZ
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?LoadIconW@CImmersiveWindowIconic@@AEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?SetCaptionRect@CLegacyNonClientBackground@@QEAAJAEBUtagRECT@@@Z
 *     ?SetupVisuals@CIconicAnimatedVisual@@AEAAJXZ
 *     ?StartFirstAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateAlignment@CButtonGlyph@@AEAAJXZ
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?UpdateGeometry2D@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2DWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?UpdateRectangle@CImage@@AEAAXXZ
 *     ?UpdateRectInternal@CAcrylicSheet@@AEAAJAEBUtagRECT@@@Z
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ?SetRect@CRectangleVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 */

void __fastcall CRectangleVisual::SetRect(CRectangleVisual *this, const struct tagRECT *a2)
{
  __int64 i; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  for ( i = 0LL; i < 4; ++i )
  {
    *((float *)&v3 + i) = (float)*(&a2->left + i);
  }
  CRectangleVisual::SetRect((__int64)this, &v3);
}
