/*
 * XREFs of ??_GCCollectionSink@@AEAAPEAXI@Z @ 0x180150C08
 * Callers:
 *     ?Release@CCollectionSink@@UEAAKXZ @ 0x1800B50F0 (-Release@CCollectionSink@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CCollectionSink *__fastcall CCollectionSink::`scalar deleting destructor'(CCollectionSink *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 4);
  *(_QWORD *)this = &CCollectionSink::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
