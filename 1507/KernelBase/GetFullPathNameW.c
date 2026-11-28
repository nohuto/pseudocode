/*
 * XREFs of GetFullPathNameW @ 0x180027E30
 * Callers:
 *     CreateProcessInternalW @ 0x180024530 (CreateProcessInternalW.c)
 *     PathSearchAndQualifyW @ 0x180027D30 (PathSearchAndQualifyW.c)
 *     GetVolumePathNameInternalW @ 0x180028584 (GetVolumePathNameInternalW.c)
 *     CreateDirectoryW @ 0x18005C090 (CreateDirectoryW.c)
 *     GetFullPath @ 0x180098810 (GetFullPath.c)
 *     CreateDirectoryExW @ 0x1800989C0 (CreateDirectoryExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

DWORD __stdcall GetFullPathNameW(LPCWSTR lpFileName, DWORD nBufferLength, LPWSTR lpBuffer, LPWSTR *lpFilePart)
{
  int FullPathName_UEx; // eax
  RTL_PATH_TYPE InputPathType; // [rsp+48h] [rbp+10h] BYREF

  FullPathName_UEx = RtlGetFullPathName_UEx((PWSTR)lpFileName, 2 * nBufferLength, lpBuffer, lpFilePart, &InputPathType);
  if ( FullPathName_UEx < 0 )
    BaseSetLastNTError(FullPathName_UEx);
  return (unsigned int)InputPathType >> 1;
}
