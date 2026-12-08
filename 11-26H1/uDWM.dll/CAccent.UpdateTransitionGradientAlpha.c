/*
 * XREFs of ?UpdateTransitionGradientAlpha@CAccent@@QEAAXM@Z
 * Callers:
 *     ?Opacity@CAccentTransitionAnimatedVisual@@UEAAJPEBUTA_TRANSFORM_OPACITY@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CAccent::UpdateTransitionGradientAlpha(CAccent *this, float a2)
{
  int *v2; // rax
  CVisual *v3; // r8
  struct tagPOINT v4; // [rsp+38h] [rbp+10h] BYREF

  *((float *)this + 68) = a2;
  v2 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v4);
  CVisual::SetDirtyFlags(v3, *v2);
}
