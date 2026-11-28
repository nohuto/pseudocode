/*
 * XREFs of ?IsPasswordOnWakeRestrictedByEAS@@YA_NXZ @ 0x1801EF028
 * Callers:
 *     ?_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D93D8 (-_InitPossibleValues@CDelayLockList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?GetEASPolicyDeviceLockTimeoutValue@@YAKXZ @ 0x1801EEEC8 (-GetEASPolicyDeviceLockTimeoutValue@@YAKXZ.c)
 *     SHRegGetDWORDW @ 0x1801F79E0 (SHRegGetDWORDW.c)
 */

char IsPasswordOnWakeRestrictedByEAS(void)
{
  char v0; // bl
  int v1; // edx
  void (*v2)(unsigned int, unsigned __int16 *); // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = -1;
  v0 = 1;
  SHRegGetDWORDW(
    -2147483646LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"InactivityTimeoutSecs",
    &v4);
  if ( ((v4 + 1) & 0xFFFFFFFE) == 0 )
    return (((unsigned int)GetEASPolicyDeviceLockTimeoutValue(v2, v1) + 1) & 0xFFFFFFFE) != 0;
  return v0;
}
