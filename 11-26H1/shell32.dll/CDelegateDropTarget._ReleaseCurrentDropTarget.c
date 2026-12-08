/*
 * XREFs of ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ
 * Callers:
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ
 *     ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDelegateDropTarget::_ReleaseCurrentDropTarget(CDelegateDropTarget *this)
{
  IUnknown *v1; // rbx
  __int64 v2; // rcx

  v1 = (IUnknown *)((char *)this + 24);
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IUpdatableItemSet>(v1);
  }
}
