/*
 * XREFs of CreateFile2
 * Callers:
 *     BasepOpenParentDirectoryNoRedirection
 * Callees:
 *     CreateFileInternal
 */

HANDLE CreateFile2(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  return (HANDLE)CreateFileInternal(lpFileName, (__int64)pCreateExParams, 2);
}
