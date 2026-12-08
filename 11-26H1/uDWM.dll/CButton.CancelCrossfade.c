/*
 * XREFs of ?CancelCrossfade@CButton@@QEAAJXZ
 * Callers:
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

__int64 __fastcall CButton::CancelCrossfade(CButton *this)
{
  int *v2; // rax
  struct tagPOINT v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 36) )
  {
    *((_BYTE *)this + 184) |= 0x40u;
    v2 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v4);
    CVisual::SetDirtyFlags(this, *v2);
    CContainerVisual::RenderRecursive(this);
  }
  return 0LL;
}
