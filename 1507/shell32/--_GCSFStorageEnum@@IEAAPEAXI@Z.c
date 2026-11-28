/*
 * XREFs of ??_GCSFStorageEnum@@IEAAPEAXI@Z @ 0x1804433D8
 * Callers:
 *     ?Release@CSFStorageEnum@@UEAAKXZ @ 0x1804437A0 (-Release@CSFStorageEnum@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CSFStorageEnum *__fastcall CSFStorageEnum::`scalar deleting destructor'(CSFStorageEnum *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CSFStorageEnum::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  CZeroInitNew::operator delete(this);
  return this;
}
