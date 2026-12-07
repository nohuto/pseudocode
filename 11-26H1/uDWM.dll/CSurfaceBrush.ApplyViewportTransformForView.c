/*
 * XREFs of ?ApplyViewportTransformForView@CSurfaceBrush@@QEAAJAEBUtagRECT@@@Z
 * Callers:
 *     ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?_UpdateResourcesForMonitor@CLivePreview@@AEAAJPEAULivePreviewResource@@@Z
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureVisualBrush@CTopLevelWindow3D@@AEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?SetupVisuals@CIconicAnimatedVisual@@AEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ?InferViewportTransform@CSurfaceBrush@@IEAAJAEBUtagRECT@@PEAU2@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewportTransform@CSurfaceBrush@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 */

__int64 __fastcall CSurfaceBrush::ApplyViewportTransformForView(CSurfaceBrush *this, const struct tagRECT *a2)
{
  int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // rdx
  struct D2D_MATRIX_3X2_F v7; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  memset(&v7, 0, sizeof(v7));
  v3 = CSurfaceBrush::InferViewportTransform(this, a2, 0LL, &v7);
  if ( v3 < 0 )
  {
    v5 = 32LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = CSurfaceBrush::SetViewportTransform(this, &v7, v4);
  if ( v3 < 0 )
  {
    v5 = 33LL;
    goto LABEL_3;
  }
  return 0LL;
}
