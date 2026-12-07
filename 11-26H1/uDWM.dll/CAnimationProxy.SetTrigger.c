/*
 * XREFs of ?SetTrigger@CAnimationProxy@@QEAAJPEAVCAnimationTriggerProxy@@@Z
 * Callers:
 *     ?_EnsureResources@CAnimationResource@@IEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnimationProxy::SetTrigger(CAnimationProxy *this, struct CAnimationTriggerProxy *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 400LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           *((unsigned int *)a2 + 6));
}
