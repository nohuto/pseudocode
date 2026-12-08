/*
 * XREFs of ?OnSourceWindowVisualCreated@CThumbnailVisual@@QEAAXXZ
 * Callers:
 *     ?UpdateThumbnailsForNewWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CThumbnailVisual::OnSourceWindowVisualCreated(CThumbnailVisual *this)
{
  int *v1; // rax
  CVisual *v2; // r8
  struct tagPOINT v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v3);
  CThumbnailVisual::SetDirtyFlags(v2, *v1);
}
