/*
 * XREFs of ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1805872E0
 * Callers:
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x180568F60 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DAD_DragLeave @ 0x1802F6270 (DAD_DragLeave.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180587824 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateDropTarget::DragLeave(CDelegateDropTarget *this)
{
  (*(void (__fastcall **)(CDelegateDropTarget *, __int64, _QWORD))(*(_QWORD *)this + 64LL))(this, 2LL, 0LL);
  CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  DAD_DragLeave();
  return 0LL;
}
