/*
 * XREFs of ?Clip@CAnimatedTransitionVisual@@UEAAJPEBUTA_TRANSFORM_CLIP@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::Clip(CAnimatedTransitionVisual *this, const struct TA_TRANSFORM_CLIP *a2)
{
  _DWORD *v2; // r8
  signed __int64 v3; // rdx
  __int64 v4; // rcx
  int *v5; // rax
  __int64 v6; // r9
  struct tagPOINT v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 760);
  v3 = a2 - this;
  v4 = 4LL;
  do
  {
    *v2 = (int)*(float *)((char *)v2 + v3 - 740);
    ++v2;
    --v4;
  }
  while ( v4 );
  v5 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v8);
  CVisual::SetDirtyFlags((CVisual *)(v6 + 8), *v5);
  return 0LL;
}
