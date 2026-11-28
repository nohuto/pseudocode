/*
 * XREFs of ?OpenHKEY@EEDBManager@@UEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1805E2A90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

LSTATUS __fastcall EEDBManager::OpenHKEY(EEDBManager *this, const unsigned __int16 *a2, int a3, HKEY *a4)
{
  REGSAM v6; // ebp
  HKEY v7; // rax
  LSTATUS result; // eax

  v6 = a3 | 0x100;
  v7 = (HKEY)(*(__int64 (__fastcall **)(EEDBManager *))(*(_QWORD *)this + 352LL))(this);
  result = RegOpenKeyExW(v7, a2, 0, v6, a4);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
