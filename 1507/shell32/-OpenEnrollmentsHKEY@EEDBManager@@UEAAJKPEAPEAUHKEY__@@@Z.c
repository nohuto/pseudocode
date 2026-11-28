/*
 * XREFs of ?OpenEnrollmentsHKEY@EEDBManager@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x1805E2A20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall EEDBManager::OpenEnrollmentsHKEY(EEDBManager *this, unsigned int a2, HKEY *a3)
{
  return (*(__int64 (__fastcall **)(EEDBManager *, const wchar_t *, _QWORD, HKEY *))(*(_QWORD *)this + 344LL))(
           this,
           L"Software\\Microsoft\\Enrollments",
           a2,
           a3);
}
