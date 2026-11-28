/*
 * XREFs of GetSystemWindowsDirectoryW @ 0x18005B350
 * Callers:
 *     GetWindowsDirectoryW @ 0x18005B290 (GetWindowsDirectoryW.c)
 *     GetSystemWow64DirectoryW @ 0x18005B2E0 (GetSystemWow64DirectoryW.c)
 *     NlsEventDataDescCreate @ 0x1800A5FE0 (NlsEventDataDescCreate.c)
 *     GetNTFileName @ 0x1800A644C (GetNTFileName.c)
 * Callees:
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

UINT __stdcall GetSystemWindowsDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  unsigned int Length; // ebx
  unsigned __int64 v4; // rdi

  Length = stru_1801B6F08.Length;
  v4 = stru_1801B6F08.Length;
  if ( 2 * uSize < (unsigned __int64)stru_1801B6F08.Length + 2 )
    return (stru_1801B6F08.Length >> 1) + 1;
  memcpy_0(lpBuffer, stru_1801B6F08.Buffer, stru_1801B6F08.Length);
  lpBuffer[v4 >> 1] = 0;
  return Length >> 1;
}
