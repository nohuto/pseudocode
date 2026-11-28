/*
 * XREFs of CreateFile2 @ 0x18006D4B0
 * Callers:
 *     <none>
 * Callees:
 *     CreateFileInternal @ 0x180023710 (CreateFileInternal.c)
 */

HANDLE __cdecl CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  return (HANDLE)CreateFileInternal(
                   lpFileName,
                   dwDesiredAccess,
                   dwShareMode,
                   dwCreationDisposition,
                   (__int64)pCreateExParams,
                   1);
}
