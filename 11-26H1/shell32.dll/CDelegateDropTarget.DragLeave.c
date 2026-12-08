/*
 * XREFs of ?DragLeave@CDelegateDropTarget@@UEAAJXZ
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DAD_DragLeave
 */

__int64 __fastcall CDelegateDropTarget::DragLeave(CDelegateDropTarget *this)
{
  (*(void (__fastcall **)(CDelegateDropTarget *, __int64, _QWORD))(*(_QWORD *)this + 64LL))(this, 2LL, 0LL);
  CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 2);
  DAD_DragLeave();
  return 0LL;
}
