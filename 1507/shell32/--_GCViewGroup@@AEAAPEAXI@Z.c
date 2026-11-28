/*
 * XREFs of ??_GCViewGroup@@AEAAPEAXI@Z @ 0x18041BF88
 * Callers:
 *     ?Release@CViewGroup@@UEAAKXZ @ 0x18041E310 (-Release@CViewGroup@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CListViewHost@@UEAAKXZ @ 0x18003F350 (-Release@CListViewHost@@UEAAKXZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CViewGroup *__fastcall CViewGroup::`scalar deleting destructor'(CViewGroup *this)
{
  CListViewHost *v2; // rcx
  __int64 v3; // rsi

  *(_QWORD *)this = &CViewGroup::`vftable'{for `ICollectionEventSink'};
  *((_QWORD *)this + 1) = &CViewGroup::`vftable'{for `IItemEventSink'};
  v2 = (CListViewHost *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    CListViewHost::Release(v2);
  SafeRelease<IShellFolder3>((__int64 *)this + 4);
  v3 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  CZeroInitNew::operator delete(this);
  return this;
}
