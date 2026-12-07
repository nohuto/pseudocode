/*
 * XREFs of ?UpdatePrimitives@CAnimationProxy@@QEAAJPEBUDwmAnimationPrimitive@@I@Z
 * Callers:
 *     ?_EnsureResources@CAnimationResource@@IEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnimationProxy::UpdatePrimitives(
        CAnimationProxy *this,
        const struct DwmAnimationPrimitive *a2,
        unsigned int a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct DwmAnimationPrimitive *, _QWORD))(**((_QWORD **)this + 2)
                                                                                                 + 392LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a2,
           a3);
}
