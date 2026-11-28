/*
 * XREFs of ??_GCAssocListBaseEnum@CAssocListBase@@AEAAPEAXI@Z @ 0x180077A9C
 * Callers:
 *     ?Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ @ 0x180077B30 (-Release@CAssocListBaseEnum@CAssocListBase@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CDirectoryAssocList@@UEAAKXZ @ 0x1800C3130 (-Release@CDirectoryAssocList@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CAssocListBase::CAssocListBaseEnum *__fastcall CAssocListBase::CAssocListBaseEnum::`scalar deleting destructor'(
        CAssocListBase::CAssocListBaseEnum *this)
{
  CDirectoryAssocList *v1; // rdi
  unsigned int (__fastcall *v3)(CDirectoryAssocList *__hidden); // rsi

  v1 = (CDirectoryAssocList *)*((_QWORD *)this + 2);
  *(_QWORD *)this = &CAssocListBase::CAssocListBaseEnum::`vftable';
  v3 = *(unsigned int (__fastcall **)(CDirectoryAssocList *__hidden))(*(_QWORD *)v1 + 16LL);
  if ( v3 == CDirectoryAssocList::Release )
    CDirectoryAssocList::Release(v1);
  else
    v3(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
