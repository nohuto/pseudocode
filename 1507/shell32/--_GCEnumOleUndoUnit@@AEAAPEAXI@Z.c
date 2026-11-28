/*
 * XREFs of ??_GCEnumOleUndoUnit@@AEAAPEAXI@Z @ 0x18028A47C
 * Callers:
 *     ?Release@CEnumOleUndoUnit@@UEAAKXZ @ 0x18028BB40 (-Release@CEnumOleUndoUnit@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CEnumOleUndoUnit *__fastcall CEnumOleUndoUnit::`scalar deleting destructor'(CEnumOleUndoUnit *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 3);
  *(_QWORD *)this = &CEnumOleUndoUnit::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
