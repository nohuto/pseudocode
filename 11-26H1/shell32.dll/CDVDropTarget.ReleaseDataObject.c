/*
 * XREFs of ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDVDropTarget::ReleaseDataObject(CDVDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 6);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this);
}
