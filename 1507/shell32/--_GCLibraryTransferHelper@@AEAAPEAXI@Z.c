/*
 * XREFs of ??_GCLibraryTransferHelper@@AEAAPEAXI@Z @ 0x180465240
 * Callers:
 *     ?Release@CLibraryTransferHelper@@UEAAKXZ @ 0x180465FE0 (-Release@CLibraryTransferHelper@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CLibraryTransferHelper *__fastcall CLibraryTransferHelper::`scalar deleting destructor'(CLibraryTransferHelper *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CLibraryTransferHelper::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
