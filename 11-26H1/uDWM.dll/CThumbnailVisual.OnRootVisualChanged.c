/*
 * XREFs of ?OnRootVisualChanged@CThumbnailVisual@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ?Release@CVisualBrush@@QEAAXXZ
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CThumbnailVisual::OnRootVisualChanged(
        CThumbnailVisual *this,
        const struct CSecondaryWindowRepresentation *a2)
{
  int *v3; // rax
  struct tagPOINT v4; // [rsp+30h] [rbp+8h] BYREF

  CVisualBrush::Release((CThumbnailVisual *)((char *)this + 24));
  v3 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v4);
  CThumbnailVisual::SetDirtyFlags((CThumbnailVisual *)((char *)this - 344), *v3);
}
