/*
 * XREFs of ??_GCTransitionVariable@CAnimationEngine@@QEAAPEAXI@Z
 * Callers:
 *     ??1CTransitionVisual@CAnimationEngine@@QEAA@XZ
 *     ?Initialize@CTransitionVisual@CAnimationEngine@@QEAAJXZ
 * Callees:
 *     ??1CTransitionVariable@CAnimationEngine@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAnimationEngine::CTransitionVariable *__fastcall CAnimationEngine::CTransitionVariable::`scalar deleting destructor'(
        CAnimationEngine::CTransitionVariable *this)
{
  CAnimationEngine::CTransitionVariable::~CTransitionVariable(this);
  operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
