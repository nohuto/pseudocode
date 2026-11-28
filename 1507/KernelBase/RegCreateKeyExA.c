/*
 * XREFs of RegCreateKeyExA @ 0x18006C350
 * Callers:
 *     RegSetKeyValueA @ 0x1800AE9B0 (RegSetKeyValueA.c)
 * Callees:
 *     RegCreateKeyExInternalA @ 0x18006C3B0 (RegCreateKeyExInternalA.c)
 */

LSTATUS __stdcall RegCreateKeyExA(
        HKEY hKey,
        LPCSTR lpSubKey,
        DWORD Reserved,
        LPSTR lpClass,
        DWORD dwOptions,
        REGSAM samDesired,
        const LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        PHKEY phkResult,
        LPDWORD lpdwDisposition)
{
  return RegCreateKeyExInternalA(
           hKey,
           lpSubKey,
           Reserved,
           lpClass,
           dwOptions,
           samDesired,
           lpSecurityAttributes,
           phkResult,
           lpdwDisposition,
           0LL);
}
