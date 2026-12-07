/*
 * XREFs of ??0CTransitionVariable@CAnimationEngine@@QEAA@XZ
 * Callers:
 *     ?Initialize@CTransitionVisual@CAnimationEngine@@QEAAJXZ
 * Callees:
 *     <none>
 */

CAnimationEngine::CTransitionVariable *__fastcall CAnimationEngine::CTransitionVariable::CTransitionVariable(
        CAnimationEngine::CTransitionVariable *this)
{
  CAnimationEngine::CTransitionVariable *result; // rax

  *(_QWORD *)this = 0LL;
  result = this;
  *((_QWORD *)this + 1) = 0LL;
  return result;
}
