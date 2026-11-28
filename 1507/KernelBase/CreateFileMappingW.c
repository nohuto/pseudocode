/*
 * XREFs of CreateFileMappingW @ 0x1800229A0
 * Callers:
 *     BasepLoadLibraryAsDataFileInternal @ 0x180023050 (BasepLoadLibraryAsDataFileInternal.c)
 *     GetFileVersionInfoByHandle @ 0x1800554D0 (GetFileVersionInfoByHandle.c)
 *     CreateFileMappingFromApp @ 0x18006EE70 (CreateFileMappingFromApp.c)
 * Callees:
 *     CreateFileMappingNumaW @ 0x180022760 (CreateFileMappingNumaW.c)
 */

HANDLE __stdcall CreateFileMappingW(
        HANDLE hFile,
        LPSECURITY_ATTRIBUTES lpFileMappingAttributes,
        DWORD flProtect,
        DWORD dwMaximumSizeHigh,
        DWORD dwMaximumSizeLow,
        LPCWSTR lpName)
{
  return CreateFileMappingNumaW(
           hFile,
           lpFileMappingAttributes,
           flProtect,
           dwMaximumSizeHigh,
           dwMaximumSizeLow,
           lpName,
           0xFFFFFFFF);
}
