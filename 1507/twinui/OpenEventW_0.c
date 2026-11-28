/*
 * XREFs of OpenEventW_0 @ 0x18013C362
 * Callers:
 *     CoCreateInstanceAsSystem @ 0x18011F55C (CoCreateInstanceAsSystem.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HANDLE __stdcall OpenEventW_0(DWORD dwDesiredAccess, BOOL bInheritHandle, LPCWSTR lpName)
{
  return OpenEventW(dwDesiredAccess, bInheritHandle, lpName);
}
