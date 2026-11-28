/*
 * XREFs of ReadProcessMemory @ 0x1800524B0
 * Callers:
 *     K32GetModuleBaseNameW @ 0x180051F30 (K32GetModuleBaseNameW.c)
 *     K32GetModuleFileNameExW @ 0x180052020 (K32GetModuleFileNameExW.c)
 *     EnumProcessModulesInternal @ 0x18005218C (EnumProcessModulesInternal.c)
 *     FindModule @ 0x180052340 (FindModule.c)
 *     Wow64FindNextModuleEntry @ 0x1800B0868 (Wow64FindNextModuleEntry.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadProcessMemory(
        HANDLE hProcess,
        LPCVOID lpBaseAddress,
        LPVOID lpBuffer,
        SIZE_T nSize,
        SIZE_T *lpNumberOfBytesRead)
{
  int VirtualMemory; // eax
  ULONG_PTR NumberOfBytesRead[3]; // [rsp+30h] [rbp-18h] BYREF

  VirtualMemory = NtReadVirtualMemory(hProcess, (PVOID)lpBaseAddress, lpBuffer, nSize, NumberOfBytesRead);
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = NumberOfBytesRead[0];
  if ( VirtualMemory >= 0 )
    return 1;
  BaseSetLastNTError(VirtualMemory);
  return 0;
}
