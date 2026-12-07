/*
 * XREFs of ?SetUpdateEvent@CCursorVisualProxy@@QEAAJPEAX@Z
 * Callers:
 *     ?SetUpdateEvent@CCursorVisual@@QEAAJPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCursorVisualProxy::SetUpdateEvent(CCursorVisualProxy *this, void *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *))(**((_QWORD **)this + 2) + 624LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a2);
}
