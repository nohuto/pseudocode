/*
 * XREFs of ??_GCLibrariesTransfer@@AEAAPEAXI@Z @ 0x1804651E8
 * Callers:
 *     ?Release@CLibrariesTransfer@@UEAAKXZ @ 0x180465FB0 (-Release@CLibrariesTransfer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CLibrariesTransfer *__fastcall CLibrariesTransfer::`scalar deleting destructor'(CLibrariesTransfer *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CLibrariesTransfer::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
