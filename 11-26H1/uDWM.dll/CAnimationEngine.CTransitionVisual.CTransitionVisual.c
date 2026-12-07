/*
 * XREFs of ??0CTransitionVisual@CAnimationEngine@@QEAA@PEAUIAnimatedVisual@@@Z
 * Callers:
 *     ?Initialize@CTransitionVisualSet@CAnimationEngine@@QEAAJPEAPEAUIAnimatedVisual@@I@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CAnimationEngine::CTransitionVisual *__fastcall CAnimationEngine::CTransitionVisual::CTransitionVisual(
        CAnimationEngine::CTransitionVisual *this,
        struct IAnimatedVisual *a2)
{
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IAnimatedVisual *))(*(_QWORD *)a2 + 264LL))(a2);
  }
  return this;
}
