/*
 * XREFs of ?ApplyViewportTransformForClippedView@CSurfaceBrush@@QEAAJAEBUtagRECT@@PEAU2@@Z
 * Callers:
 *     ?UpdateBackgroundWithClip@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ?InferViewportTransform@CSurfaceBrush@@IEAAJAEBUtagRECT@@PEAU2@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewportTransform@CSurfaceBrush@@QEAAJAEBUD2D_MATRIX_3X2_F@@@Z
 */

__int64 __fastcall CSurfaceBrush::ApplyViewportTransformForClippedView(
        CSurfaceBrush *this,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rdx
  struct D2D_MATRIX_3X2_F v8; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  memset(&v8, 0, sizeof(v8));
  v4 = CSurfaceBrush::InferViewportTransform(this, a2, a3, &v8);
  if ( v4 < 0 )
  {
    v6 = 44LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"clientcore\\windows\\dwm\\udwm\\brushes.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = CSurfaceBrush::SetViewportTransform(this, &v8, v5);
  if ( v4 < 0 )
  {
    v6 = 45LL;
    goto LABEL_3;
  }
  return 0LL;
}
