/*
 * XREFs of OpenProcessToken_0 @ 0x180157644
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180019C8C (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
