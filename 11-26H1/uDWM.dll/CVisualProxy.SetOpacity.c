/*
 * XREFs of ?SetOpacity@CVisualProxy@@QEAAJM@Z
 * Callers:
 *     ?UpdateOpacity@CButtonVisual@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualProxy::SetOpacity(CVisualProxy *this, float a2)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 240LL))(*((_QWORD *)this + 4));
}
