/*
 * XREFs of ??_GCTransitionVisual@CAnimationEngine@@QEAAPEAXI@Z
 * Callers:
 *     ??1CTransitionVisualSet@CAnimationEngine@@UEAA@XZ
 *     ?Initialize@CTransitionVisualSet@CAnimationEngine@@QEAAJPEAPEAUIAnimatedVisual@@I@Z
 * Callees:
 *     ??1CTransitionVisual@CAnimationEngine@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAnimationEngine::CTransitionVisual *__fastcall CAnimationEngine::CTransitionVisual::`scalar deleting destructor'(
        CAnimationEngine::CTransitionVisual *this)
{
  CAnimationEngine::CTransitionVisual::~CTransitionVisual(this);
  operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
