/*
 * XREFs of IsPostMortemDebuggerEnabledOnSystem @ 0x1400A7704
 * Callers:
 *     WluiiShutdownImpl @ 0x1400A7B64 (WluiiShutdownImpl.c)
 * Callees:
 *     <none>
 */

__int64 IsPostMortemDebuggerEnabledOnSystem()
{
  unsigned int v0; // ebx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AeDebug",
          0,
          0x20019u,
          &hKey) )
  {
    LOBYTE(v0) = RegQueryValueExW(hKey, L"Debugger", 0LL, 0LL, 0LL, 0LL) != 2;
    RegCloseKey(hKey);
  }
  return v0;
}
