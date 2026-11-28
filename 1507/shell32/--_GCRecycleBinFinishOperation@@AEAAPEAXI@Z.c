/*
 * XREFs of ??_GCRecycleBinFinishOperation@@AEAAPEAXI@Z @ 0x18034902C
 * Callers:
 *     ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x180349B70 (-Release@CRecycleBinFinishOperation@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CRecycleBinFinishOperation *__fastcall CRecycleBinFinishOperation::`scalar deleting destructor'(
        CRecycleBinFinishOperation *this)
{
  __int64 v2; // rdi

  *(_QWORD *)this = &CRecycleBinFinishOperation::`vftable';
  v2 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 16LL))(*((_QWORD *)this + 4));
  CZeroInitNew::operator delete(this);
  return this;
}
