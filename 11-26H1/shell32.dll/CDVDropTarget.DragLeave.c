/*
 * XREFs of ?DragLeave@CDVDropTarget@@QEAAJXZ
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ?DragLeave@CDefView@@UEAAJXZ
 *     ?Drop@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$DVDropTargetDragLeave@AEAPEAUIItem@@@DefViewTelemetry@@SAXAEAPEAUIItem@@@Z
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDVDropTarget::DragLeave(CDVDropTarget *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax

  CDVDropTarget::ReleaseCurrentDropTarget(this);
  v2 = *((_QWORD *)this + 64);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
  if ( *(_QWORD *)this )
  {
    CDVDropTarget::ReleaseDataObject(this);
    v3 = *((_QWORD *)this + 94);
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 128LL))(v3, 0LL);
    }
  }
  v4 = *((_QWORD *)this + 94);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 144LL))(v4, 0LL);
  }
  DefViewTelemetry::DVDropTargetDragLeave<IItem * &>((__int64 *)this + 1);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 1);
  result = 0LL;
  *((_DWORD *)this + 4) = -1;
  return result;
}
