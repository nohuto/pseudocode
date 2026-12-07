/*
 * XREFs of ?GetCurrentBrush@CAnimatedTransitionVisual@@IEAAPEAVCSurfaceBrush@@XZ
 * Callers:
 *     ?_Update3DResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?UpdateGeometry2D@CAnimatedTransitionVisual@@IEAAJXZ
 * Callees:
 *     <none>
 */

struct CSurfaceBrush *__fastcall CAnimatedTransitionVisual::GetCurrentBrush(CAnimatedTransitionVisual *this)
{
  struct CSurfaceBrush *result; // rax

  result = (CAnimatedTransitionVisual *)((char *)this + 536);
  if ( !*((_QWORD *)this + 67) )
  {
    return (struct CSurfaceBrush *)(((unsigned __int64)this + 520) & -(__int64)(*((_QWORD *)this + 65) != 0LL));
  }
  return result;
}
