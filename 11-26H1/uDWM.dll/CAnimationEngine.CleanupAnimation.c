/*
 * XREFs of ?CleanupAnimation@CAnimationEngine@@AEAAJI@Z
 * Callers:
 *     ?NotifyAnimationCompleteAndCleanupByIndex@CAnimationEngine@@AEAAJH@Z
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAtOrderNotPreserved@?$DynArray@PEAVCTransitionVisualSet@CAnimationEngine@@$0A@@@QEAAJI@Z
 */

__int64 __fastcall CAnimationEngine::CleanupAnimation(CAnimationEngine *this, unsigned int a2)
{
  char *v2; // rdi
  CBaseObject *v4; // rcx

  v2 = (char *)this + 40;
  v4 = *(CBaseObject **)(*((_QWORD *)this + 5) + 8LL * a2);
  if ( v4 )
  {
    CBaseObject::Release(v4);
  }
  return DynArray<CAnimationEngine::CTransitionVisualSet *,0>::RemoveAtOrderNotPreserved((__int64)v2, a2);
}
