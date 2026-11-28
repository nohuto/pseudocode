/*
 * XREFs of ??_GCFolder2Shim@@AEAAPEAXI@Z @ 0x180409374
 * Callers:
 *     ?Release@CFolder2Shim@@UEAAKXZ @ 0x180409A40 (-Release@CFolder2Shim@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z @ 0x180061624 (--$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFolder2Shim *__fastcall CFolder2Shim::`scalar deleting destructor'(CFolder2Shim *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CFolder2Shim::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 1) = &CFolder2Shim::`vftable'{for `IPersistFolder2'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  v2 = *((_QWORD *)this + 4);
  *((_QWORD *)this + 4) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  SafeRelease<IShellFolderViewCB>((CBaseShellFolderViewCB **)this + 6);
  CZeroInitNew::operator delete(this);
  return this;
}
