/*
 * XREFs of ?UpdateGeometry2DForClonedStagedVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?Validate2DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     ?RoundToNearestInt@@YAHM@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::UpdateGeometry2DForClonedStagedVisual(CAnimatedTransitionVisual *this)
{
  LONG v2; // eax
  float v3; // xmm0_4
  LONG v4; // eax
  struct tagPOINT **v5; // rcx
  struct tagPOINT v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = RoundToNearestInt((float)*((int *)this + 198) + *((float *)this + 172));
  v3 = (float)*((int *)this + 199);
  v7.x = v2;
  v4 = RoundToNearestInt(v3 + *((float *)this + 173));
  v5 = (struct tagPOINT **)*((_QWORD *)this + 19);
  v7.y = v4;
  CVisual::SetOffset(*v5, &v7);
  return 0LL;
}
