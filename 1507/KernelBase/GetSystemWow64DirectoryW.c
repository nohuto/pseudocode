/*
 * XREFs of GetSystemWow64DirectoryW @ 0x18005B2E0
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemWindowsDirectoryW @ 0x18005B350 (GetSystemWindowsDirectoryW.c)
 */

UINT __stdcall GetSystemWow64DirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  UINT v3; // ebx
  UINT SystemWindowsDirectoryW; // eax

  if ( uSize < 0xA )
    v3 = 0;
  else
    v3 = uSize - 9;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(lpBuffer, v3);
  if ( !SystemWindowsDirectoryW )
    return 0;
  if ( SystemWindowsDirectoryW <= v3 )
  {
    *(_OWORD *)&lpBuffer[SystemWindowsDirectoryW] = *(_OWORD *)L"\\SysWOW64";
    *(_DWORD *)&lpBuffer[SystemWindowsDirectoryW + 8] = *(_DWORD *)L"4";
  }
  return SystemWindowsDirectoryW + 9;
}
