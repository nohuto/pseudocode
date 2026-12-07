/*
 * XREFs of ??_GCTransitionVisualSet@CAnimationEngine@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTransitionVisualSet@CAnimationEngine@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAnimationEngine::CTransitionVisualSet *__fastcall CAnimationEngine::CTransitionVisualSet::`scalar deleting destructor'(
        CAnimationEngine::CTransitionVisualSet *this,
        const struct std::nothrow_t *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CAnimationEngine::CTransitionVisualSet::~CTransitionVisualSet(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
