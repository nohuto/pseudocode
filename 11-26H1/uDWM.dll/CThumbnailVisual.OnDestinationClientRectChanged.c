/*
 * XREFs of ?OnDestinationClientRectChanged@CThumbnailVisual@@QEAAXXZ
 * Callers:
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CThumbnailVisual::OnDestinationClientRectChanged(CThumbnailVisual *this)
{
  int *v1; // rax
  CVisual *v2; // r8
  struct tagPOINT v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v3);
  CThumbnailVisual::SetDirtyFlags(v2, *v1);
}
