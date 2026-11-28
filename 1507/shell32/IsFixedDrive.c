/*
 * XREFs of IsFixedDrive @ 0x180514998
 * Callers:
 *     PathConvertToUNC @ 0x1804F9ADC (PathConvertToUNC.c)
 *     SHIsTimewarpEnabledForPath @ 0x180500680 (SHIsTimewarpEnabledForPath.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsFixedDrive(const WCHAR *a1)
{
  int DriveNumberW; // eax
  unsigned int v2; // ebx
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  DriveNumberW = PathGetDriveNumberW(a1);
  v2 = 0;
  if ( DriveNumberW != -1 && PathBuildRootW(&pszRoot, DriveNumberW) )
    return GetDriveTypeW(&pszRoot) == 3;
  return v2;
}
