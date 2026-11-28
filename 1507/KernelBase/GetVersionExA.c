/*
 * XREFs of GetVersionExA @ 0x180055010
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     GetVersionExW @ 0x180055120 (GetVersionExW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)
{
  bool v2; // zf
  int v4; // eax
  _STRING v5; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v8; // [rsp+154h] [rbp+54h]
  __int16 v9; // [rsp+156h] [rbp+56h]
  __int16 v10; // [rsp+158h] [rbp+58h]
  char v11; // [rsp+15Ah] [rbp+5Ah]
  char v12; // [rsp+15Bh] [rbp+5Bh]

  VersionInformation.dwOSVersionInfoSize = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  if ( ((lpVersionInformation->dwOSVersionInfoSize - 148) & 0xFFFFFFF7) != 0 )
  {
    RtlSetLastWin32Error(0x7Au);
  }
  else
  {
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) )
    {
      v2 = lpVersionInformation->dwOSVersionInfoSize == 156;
      lpVersionInformation->dwMajorVersion = VersionInformation.dwMajorVersion;
      lpVersionInformation->dwMinorVersion = VersionInformation.dwMinorVersion;
      lpVersionInformation->dwBuildNumber = VersionInformation.dwBuildNumber;
      lpVersionInformation->dwPlatformId = VersionInformation.dwPlatformId;
      if ( v2 )
      {
        LOWORD(lpVersionInformation[1].dwOSVersionInfoSize) = v8;
        HIWORD(lpVersionInformation[1].dwOSVersionInfoSize) = v9;
        LOWORD(lpVersionInformation[1].dwMajorVersion) = v10;
        BYTE2(lpVersionInformation[1].dwMajorVersion) = v11;
        HIBYTE(lpVersionInformation[1].dwMajorVersion) = v12;
      }
      if ( !VersionInformation.szCSDVersion[0] )
      {
        lpVersionInformation->szCSDVersion[0] = 0;
        return 1;
      }
      *(_DWORD *)&v5.Length = 0x800000;
      v5.Buffer = lpVersionInformation->szCSDVersion;
      RtlInitUnicodeString(&DestinationString, VersionInformation.szCSDVersion);
      v4 = RtlUnicodeStringToAnsiString(&v5, &DestinationString, 0);
      if ( v4 >= 0 )
        return 1;
      BaseSetLastNTError(v4);
    }
  }
  return 0;
}
