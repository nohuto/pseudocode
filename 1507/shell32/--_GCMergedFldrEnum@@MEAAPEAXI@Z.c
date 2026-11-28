/*
 * XREFs of ??_GCMergedFldrEnum@@MEAAPEAXI@Z @ 0x1802C0790
 * Callers:
 *     ?Release@CMergedFldrEnum@@UEAAKXZ @ 0x1802C3980 (-Release@CMergedFldrEnum@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CMergedFldrEnum *__fastcall CMergedFldrEnum::`scalar deleting destructor'(CMergedFldrEnum *this, char a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CMergedFldrEnum::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
