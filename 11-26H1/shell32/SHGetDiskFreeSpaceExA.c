/*
 * XREFs of SHGetDiskFreeSpaceExA @ 0x1802B7B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall SHGetDiskFreeSpaceExA(
        LPCSTR pszDirectoryName,
        ULARGE_INTEGER *pulFreeBytesAvailableToCaller,
        ULARGE_INTEGER *pulTotalNumberOfBytes,
        ULARGE_INTEGER *pulTotalNumberOfFreeBytes)
{
  return __imp_SHGetDiskFreeSpaceExA(
           pszDirectoryName,
           pulFreeBytesAvailableToCaller,
           pulTotalNumberOfBytes,
           pulTotalNumberOfFreeBytes);
}
