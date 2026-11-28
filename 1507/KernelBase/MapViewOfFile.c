/*
 * XREFs of MapViewOfFile @ 0x180055820
 * Callers:
 *     OutputDebugStringA @ 0x180027420 (OutputDebugStringA.c)
 *     GetFileVersionInfoByHandle @ 0x1800554D0 (GetFileVersionInfoByHandle.c)
 *     MapViewOfFileFromApp @ 0x180055790 (MapViewOfFileFromApp.c)
 * Callees:
 *     MapViewOfFileExNuma @ 0x180055850 (MapViewOfFileExNuma.c)
 */

LPVOID __stdcall MapViewOfFile(
        HANDLE hFileMappingObject,
        DWORD dwDesiredAccess,
        DWORD dwFileOffsetHigh,
        DWORD dwFileOffsetLow,
        SIZE_T dwNumberOfBytesToMap)
{
  return MapViewOfFileExNuma(
           hFileMappingObject,
           dwDesiredAccess,
           dwFileOffsetHigh,
           dwFileOffsetLow,
           dwNumberOfBytesToMap,
           0LL,
           0xFFFFFFFF);
}
