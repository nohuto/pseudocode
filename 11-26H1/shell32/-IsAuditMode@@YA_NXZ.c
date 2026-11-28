/*
 * XREFs of ?IsAuditMode@@YA_NXZ @ 0x1801AB6C0
 * Callers:
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x18008A1C4 (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 * Callees:
 *     RegExists @ 0x1801AB77C (RegExists.c)
 *     RegGetDword @ 0x180591624 (RegGetDword.c)
 */

char IsAuditMode(void)
{
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  if ( !(unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot")
    || !(unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
  {
    hKey = 0LL;
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) || !hKey )
    {
      SetLastError(0);
      return 0;
    }
    RegCloseKey(hKey);
    SetLastError(0);
  }
  return 1;
}
