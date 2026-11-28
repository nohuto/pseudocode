/*
 * XREFs of IsNetDrive @ 0x1804E18E0
 * Callers:
 *     <none>
 * Callees:
 *     DriveType @ 0x18012A720 (DriveType.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

int __stdcall IsNetDrive(int iDrive)
{
  int v1; // ebx
  int v3; // eax
  DWORD ConnectionW; // eax
  DWORD nLength; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszRoot[4]; // [rsp+28h] [rbp-230h] BYREF
  WCHAR RemoteName[264]; // [rsp+30h] [rbp-228h] BYREF

  v1 = 0;
  if ( (unsigned int)iDrive <= 0x19 )
  {
    v3 = DriveType(iDrive);
    if ( (v3 & 0xFFFFFFFA) == 0 && v3 != 5 )
    {
      PathBuildRootW(pszRoot, iDrive);
      pszRoot[2] = 0;
      nLength = 260;
      ConnectionW = WNetGetConnectionW(pszRoot, RemoteName, &nLength);
      if ( ConnectionW )
      {
        if ( ConnectionW == 1201 || ConnectionW == 31 )
          return 2;
      }
      else
      {
        return 1;
      }
    }
  }
  return v1;
}
