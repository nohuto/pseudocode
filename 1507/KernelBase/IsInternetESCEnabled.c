/*
 * XREFs of IsInternetESCEnabled @ 0x180006170
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

BOOL __stdcall IsInternetESCEnabled()
{
  BOOL v0; // ebx
  int Data; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  hKey = 0LL;
  if ( !(unsigned int)RegOpenKeyExInternalW(
                        -2147483647LL,
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Internet Settings\\ZoneMap",
                        0LL,
                        131097LL,
                        &hKey,
                        0LL) )
  {
    Data = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"IEharden", 0LL, 0LL, (LPBYTE)&Data, &cbData) )
      LOBYTE(v0) = Data == 1;
    RegCloseKey(hKey);
  }
  return v0;
}
