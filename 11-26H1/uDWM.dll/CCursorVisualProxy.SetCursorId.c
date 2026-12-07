/*
 * XREFs of ?SetCursorId@CCursorVisualProxy@@QEAAJ_K@Z
 * Callers:
 *     ?Create@CCursorVisual@@SAJPEAVCCompositor@@_KPEAPEAV1@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCursorVisualProxy::SetCursorId(CCursorVisualProxy *this, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 2) + 576LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a2);
}
