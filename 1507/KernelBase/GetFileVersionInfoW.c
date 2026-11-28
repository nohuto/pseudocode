/*
 * XREFs of GetFileVersionInfoW @ 0x18000B560
 * Callers:
 *     GetFileVersionInfoA @ 0x1800944B0 (GetFileVersionInfoA.c)
 * Callees:
 *     GetFileVersionInfoExW @ 0x18000DF00 (GetFileVersionInfoExW.c)
 */

BOOL __stdcall GetFileVersionInfoW(LPCWSTR lptstrFilename, DWORD dwHandle, DWORD dwLen, LPVOID lpData)
{
  return GetFileVersionInfoExW(3u, lptstrFilename, dwHandle, dwLen, lpData);
}
