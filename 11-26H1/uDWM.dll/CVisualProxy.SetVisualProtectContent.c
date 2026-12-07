/*
 * XREFs of ?SetVisualProtectContent@CVisualProxy@@QEAAJ_N@Z
 * Callers:
 *     ?EnsureVisualBrush@CTopLevelWindow3D@@AEAAJXZ
 *     ?SetVisualProtectContent@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualProxy::SetVisualProtectContent(CVisualProxy *this, unsigned __int8 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 384LL))(*((_QWORD *)this + 4), a2);
}
