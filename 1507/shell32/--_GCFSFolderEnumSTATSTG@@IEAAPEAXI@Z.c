/*
 * XREFs of ??_GCFSFolderEnumSTATSTG@@IEAAPEAXI@Z @ 0x18047B7A8
 * Callers:
 *     ?Release@CFSFolderEnumSTATSTG@@UEAAKXZ @ 0x18047B9A0 (-Release@CFSFolderEnumSTATSTG@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CFSFolderEnumSTATSTG *__fastcall CFSFolderEnumSTATSTG::`scalar deleting destructor'(CFSFolderEnumSTATSTG *this)
{
  __int64 v1; // rdi
  __int64 v3; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CFSFolderEnumSTATSTG::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  v3 = *((_QWORD *)this + 69);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 69));
  CZeroInitNew::operator delete(this);
  return this;
}
