/*
 * XREFs of ?UpdateBeginTime@CAnimationProxy@@QEAAJ_K0@Z
 * Callers:
 *     ?_EnsureResources@CAnimationResource@@IEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnimationProxy::UpdateBeginTime(CAnimationProxy *this, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 2) + 384LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a2,
           0LL);
}
