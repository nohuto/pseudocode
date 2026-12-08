/*
 * XREFs of ?OnRepresentationTypeUpdated@CThumbnailVisual@@QEAAXXZ
 * Callers:
 *     ?_AcceptBitmap@CImmersiveIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0N@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4ToplevelWindowDirtyFlags@CTopLevelWindow@@0O@$00@@YA?AVDirtyFlags@@XZ
 *     ?_IsImmersiveIconic@CThumbnailVisual@@AEAA_NXZ
 *     ?OnRepresentationTypeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 *     ?SetDirtyFlags@CThumbnailVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CThumbnailVisual::OnRepresentationTypeUpdated(CSecondaryWindowRepresentation **this)
{
  int *v2; // rax
  int *v3; // rax
  int *v4; // rax
  CSecondaryWindowRepresentation *v5; // rcx
  struct tagPOINT v6; // [rsp+30h] [rbp+8h] BYREF

  if ( CThumbnailVisual::_IsImmersiveIconic((CThumbnailVisual *)this) )
  {
    v2 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v6);
    CThumbnailVisual::SetDirtyFlags((CVisual *)this, *v2);
    v3 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0N__00__YA_AVDirtyFlags__XZ(&v6);
    CThumbnailVisual::SetDirtyFlags((CVisual *)this, *v3);
    v4 = ___ConvertDirtyEnumToFlag__MW4ToplevelWindowDirtyFlags_CTopLevelWindow__0O__00__YA_AVDirtyFlags__XZ(&v6);
    CThumbnailVisual::SetDirtyFlags((CVisual *)this, *v4);
  }
  v5 = this[45];
  if ( v5 )
  {
    CSecondaryWindowRepresentation::OnRepresentationTypeUpdated(v5);
  }
}
