/*
 * XREFs of ?OnGraphicsDeviceLost@CAnimatedTransitionVisual@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@04$00@@YA?AVDirtyFlags@@XZ
 *     ?Release@CBitmapBrush@@QEAAXXZ
 *     ?SetDirtyFlags@CVisual@@MEAAXVDirtyFlags@@@Z
 */

void __fastcall CAnimatedTransitionVisual::OnGraphicsDeviceLost(CAnimatedTransitionVisual *this)
{
  __int64 *v2; // rcx
  int *v3; // rax
  struct tagPOINT v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 320);
  if ( *v2 )
  {
    CBitmapBrush::Release(v2);
    v3 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__04_00__YA_AVDirtyFlags__XZ(&v4);
    CVisual::SetDirtyFlags((CAnimatedTransitionVisual *)((char *)this - 208), *v3);
  }
}
