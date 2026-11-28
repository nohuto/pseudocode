/*
 * XREFs of GetFileVersionInfoSizeW @ 0x18000B590
 * Callers:
 *     GetFileVersionInfoSizeA @ 0x18006ED80 (GetFileVersionInfoSizeA.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall GetFileVersionInfoSizeW(LPCWSTR lptstrFilename, LPDWORD lpdwHandle)
{
  return GetFileVersionInfoSizeExW(1u, lptstrFilename, lpdwHandle);
}
