/*
 * XREFs of ??1CPublishedItemEnumerator@@AEAA@XZ
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPublishedItemEnumerator::~CPublishedItemEnumerator(CPublishedItemEnumerator *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CPublishedItemEnumerator::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CPublishedItemEnumerator::`vftable'{for `IFolderFilter'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 6)
                                                                                                  + 24LL));
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 7);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 8);
  v2 = *((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
