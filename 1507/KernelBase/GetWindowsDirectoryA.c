/*
 * XREFs of GetWindowsDirectoryA @ 0x1800709A0
 * Callers:
 *     LoadLibraryA @ 0x18005E280 (LoadLibraryA.c)
 * Callees:
 *     GetSystemWindowsDirectoryA @ 0x180072AA0 (GetSystemWindowsDirectoryA.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800787B4 (IsTermsrvDeleteKeyPresent.c)
 */

UINT __stdcall GetWindowsDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT result; // eax

  if ( !(unsigned __int8)IsTermsrvDeleteKeyPresent(lpBuffer, uSize) )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  result = TermsrvGetWindowsDirectoryA(lpBuffer, uSize);
  if ( !result )
    return GetSystemWindowsDirectoryA(lpBuffer, uSize);
  return result;
}
