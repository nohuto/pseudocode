/*
 * XREFs of CreateFileW
 * Callers:
 *     BasepGetVolumeDosLetterNameFromNTName
 *     BasepGetVolumeGUIDFromNTName
 * Callees:
 *     CreateFileInternal
 */

HANDLE CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  int v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+34h] [rbp-24h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  __int128 v11; // [rsp+40h] [rbp-18h]

  v8 = 32;
  v9 = 128LL;
  v10 = 0;
  v11 = 0LL;
  return (HANDLE)CreateFileInternal(L"\\\\.\\MountPointManager", 0, 3u, 3, (__int64)&v8, 1);
}
