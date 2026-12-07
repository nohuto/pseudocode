/*
 * XREFs of ?SetPassiveUpdateMode@CVisualProxy@@QEAAJ_N@Z
 * Callers:
 *     ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 *     ?Initialize@CProjectionBorderVisual@@MEAAJXZ
 *     ?Initialize@CProjectionBorderVisualShim@@MEAAJXZ
 *     ?SetPassiveUpdateMode@CTopLevelWindow@@QEAAJ_N@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualProxy::SetPassiveUpdateMode(CVisualProxy *this, char a2, __int64 a3)
{
  LOBYTE(a3) = a2;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 2) + 224LL))(
           *((_QWORD *)this + 2),
           *((unsigned int *)this + 6),
           a3);
}
