/*
 * XREFs of ?CreateShellSessionSubKey@@YAJPEBGKPEA_NPEAPEAUHKEY__@@@Z @ 0x1800C1A9C
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x1800BB054 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ?InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ @ 0x1801027DC (-InitializeModeTriggerCachedValue@TabletModeController@@AEAAJXZ.c)
 * Callees:
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x18001123C (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CreateShellSessionSubKey(LPCWSTR lpSubKey, REGSAM samDesired, bool *a3, HKEY *a4)
{
  int v8; // ebx
  LSTATUS v9; // eax
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+90h] [rbp+18h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  hKey = 0LL;
  v8 = CreateShellSessionKey((__int64)lpSubKey, &hKey);
  if ( v8 >= 0 )
  {
    phkResult = 0LL;
    dwDisposition = 0;
    v9 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 1u, samDesired, 0LL, &phkResult, &dwDisposition);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      if ( a4 )
        *a4 = phkResult;
      else
        RegCloseKey(phkResult);
      if ( a3 )
        *a3 = dwDisposition == 1;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v8;
}
