/*
 * XREFs of RegOpenKeyExW @ 0x180036320
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 */

LSTATUS __stdcall RegOpenKeyExW(HKEY hKey, LPCWSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalW(hKey, lpSubKey, ulOptions, samDesired, phkResult, 0LL);
}
