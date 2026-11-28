/*
 * XREFs of DuplicateHandle_0 @ 0x18013BF32
 * Callers:
 *     SHDuplicateHandle @ 0x180529E0C (SHDuplicateHandle.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DuplicateHandle_0(
        HANDLE hSourceProcessHandle,
        HANDLE hSourceHandle,
        HANDLE hTargetProcessHandle,
        LPHANDLE lpTargetHandle,
        DWORD dwDesiredAccess,
        BOOL bInheritHandle,
        DWORD dwOptions)
{
  return DuplicateHandle(
           hSourceProcessHandle,
           hSourceHandle,
           hTargetProcessHandle,
           lpTargetHandle,
           dwDesiredAccess,
           bInheritHandle,
           dwOptions);
}
