/*
 * XREFs of ?OnRepresentationTypeUpdated@CIconicAnimatedVisual@@QEAAXXZ
 * Callers:
 *     ?_AcceptBitmap@CImmersiveIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$SetBrush@$$T@CSpriteVisual@@QEAAJ$$T@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CIconicAnimatedVisual::OnRepresentationTypeUpdated(CBaseObject **this)
{
  int *v2; // rax
  CBaseObject *v3; // rcx
  struct tagPOINT v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v4);
  CVisual::SetDirtyFlags((CVisual *)this, *v2);
  v3 = this[27];
  if ( v3 )
  {
    CBaseObject::Release(v3);
    this[27] = 0LL;
  }
  CContainerVisual::RemoveAllChildren((CContainerVisual *)this);
  CSpriteVisual::SetBrush<std::nullptr_t>((__int64)this);
  CContainerVisual::RenderRecursive((CContainerVisual *)this);
}
