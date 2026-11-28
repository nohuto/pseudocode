/*
 * XREFs of OpenProcess_0 @ 0x18013BEF2
 * Callers:
 *     SHExePathFromPid @ 0x18051B168 (SHExePathFromPid.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenProcess_0(DWORD dwDesiredAccess, BOOL bInheritHandle, DWORD dwProcessId)
{
  return OpenProcess(dwDesiredAccess, bInheritHandle, dwProcessId);
}
