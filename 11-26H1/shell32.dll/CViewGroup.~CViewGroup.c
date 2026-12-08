/*
 * XREFs of ??1CViewGroup@@AEAA@XZ
 * Callers:
 *     ?Release@CViewGroup@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Release@CListViewHost@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CViewGroup::~CViewGroup(CViewGroup *this)
{
  CListViewHost *v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)this = &CViewGroup::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 1) = &CViewGroup::`vftable'{for `IItemEventSink'};
  v2 = (CListViewHost *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
  {
    CListViewHost::Release(v2);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
  v3 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
