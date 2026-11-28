/*
 * XREFs of GetSystemWow64DirectoryA @ 0x1800C2560
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemWindowsDirectoryA @ 0x180072AA0 (GetSystemWindowsDirectoryA.c)
 */

UINT __stdcall GetSystemWow64DirectoryA(LPSTR lpBuffer, UINT uSize)
{
  UINT v3; // ebx
  UINT result; // eax

  if ( uSize >= 0xA )
    v3 = uSize - 9;
  else
    v3 = 0;
  result = GetSystemWindowsDirectoryA(lpBuffer, v3);
  if ( result )
  {
    if ( result <= v3 )
      strcpy(&lpBuffer[result], "\\SysWOW64");
    result += 9;
  }
  return result;
}
