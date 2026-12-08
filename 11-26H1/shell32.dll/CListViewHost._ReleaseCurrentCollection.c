/*
 * XREFs of ?_ReleaseCurrentCollection@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CListViewHost::_ReleaseCurrentCollection(CListViewHost *this)
{
  IUnknown *v1; // rdi
  __int64 v3; // rcx

  v1 = (IUnknown *)((char *)this + 936);
  v3 = *((_QWORD *)this + 117);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 120LL))(v3, *((unsigned int *)this + 236));
    *((_DWORD *)this + 236) = 0;
    SafeRelease<IUpdatableItemSet>(v1);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 140);
}
