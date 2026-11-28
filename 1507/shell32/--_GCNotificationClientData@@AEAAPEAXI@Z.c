/*
 * XREFs of ??_GCNotificationClientData@@AEAAPEAXI@Z @ 0x180251850
 * Callers:
 *     ?Release@CNotificationClientData@@UEAAKXZ @ 0x1802522F0 (-Release@CNotificationClientData@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CNotificationClientData *__fastcall CNotificationClientData::`scalar deleting destructor'(
        CNotificationClientData *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  *(_QWORD *)this = &CNotificationClientData::`vftable';
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  CZeroInitNew::operator delete(this);
  return this;
}
