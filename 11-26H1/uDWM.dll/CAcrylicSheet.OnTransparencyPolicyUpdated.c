/*
 * XREFs of ?OnTransparencyPolicyUpdated@CAcrylicSheet@@QEAAJXZ
 * Callers:
 *     ?OnTransparencyPolicyChanged@CWindowList@@AEAAJ_N@Z
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?RenderRecursive@CContainerVisual@@UEAAXXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAcrylicSheet::OnTransparencyPolicyUpdated(CAcrylicSheet *this)
{
  int *v2; // rax
  struct tagPOINT v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v4);
  CVisual::SetDirtyFlags(this, *v2);
  *(_OWORD *)((char *)this + 184) = 0LL;
  CContainerVisual::RenderRecursive(this);
  return 0LL;
}
