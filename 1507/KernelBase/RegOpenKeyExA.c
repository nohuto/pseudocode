/*
 * XREFs of RegOpenKeyExA @ 0x180035A40
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalA @ 0x180035A70 (RegOpenKeyExInternalA.c)
 */

LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalA(hKey, lpSubKey, (__int64)phkResult, 0LL);
}
