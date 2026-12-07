/*
 * XREFs of ?SetPosition@CCursorVisualProxy@@QEAAJHH@Z
 * Callers:
 *     ?SetPosition@CCursorVisual@@QEAAJHH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCursorVisualProxy::SetPosition(CCursorVisualProxy *this, unsigned int a2, unsigned int a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 600LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a2,
           a3);
}
