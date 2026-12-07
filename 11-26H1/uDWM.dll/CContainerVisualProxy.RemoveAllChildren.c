/*
 * XREFs of ?RemoveAllChildren@CContainerVisualProxy@@QEAAJXZ
 * Callers:
 *     ?RemoveAll@VisualCollection@@QEAAXXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVisualProxy::RemoveAllChildren(CContainerVisualProxy *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 144LL))(*((_QWORD *)this + 4));
}
