/*
 * XREFs of K32EnumProcessModules @ 0x180052000
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x18005218C (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
