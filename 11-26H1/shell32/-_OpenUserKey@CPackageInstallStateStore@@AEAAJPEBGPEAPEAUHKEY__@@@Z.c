/*
 * XREFs of ?_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800EC144
 * Callers:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1800EB770 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CPackageInstallStateStore::_OpenUserKey(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        HKEY *phkResult)
{
  LSTATUS result; // eax

  *phkResult = 0LL;
  if ( a2 )
    result = RegOpenKeyExW(HKEY_USERS, a2, 0, 0x20019u, phkResult);
  else
    result = RegOpenCurrentUser(0x20019u, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
