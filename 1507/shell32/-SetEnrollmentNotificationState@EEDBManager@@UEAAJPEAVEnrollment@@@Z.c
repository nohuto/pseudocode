/*
 * XREFs of ?SetEnrollmentNotificationState@EEDBManager@@UEAAJPEAVEnrollment@@@Z @ 0x1805E2F80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall EEDBManager::SetEnrollmentNotificationState(EEDBManager *this, struct Enrollment *a2)
{
  return (*(__int64 (__fastcall **)(EEDBManager *, struct Enrollment *))(*(_QWORD *)this + 96LL))(this, a2);
}
