/*
 * XREFs of IsSystemUpgradeInProgress @ 0x1800FD2FC
 * Callers:
 *     SHELL32_IsSystemUpgradeInProgress @ 0x1800FD2F0 (SHELL32_IsSystemUpgradeInProgress.c)
 *     SHGetUserDisplayName @ 0x18020E870 (SHGetUserDisplayName.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsSystemUpgradeInProgress()
{
  BOOL v0; // ebx
  DWORD Type; // [rsp+50h] [rbp+20h] BYREF
  int Data; // [rsp+58h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+38h] BYREF

  v0 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup", 0, 1u, &hKey) )
  {
    Data = 0;
    cbData = 4;
    Type = 0;
    if ( !RegQueryValueExW(hKey, L"Upgrade", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 )
      v0 = Data == 1;
    RegCloseKey(hKey);
  }
  return v0;
}
