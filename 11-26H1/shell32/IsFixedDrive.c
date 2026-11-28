/*
 * XREFs of IsFixedDrive @ 0x1802BDCC4
 * Callers:
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z @ 0x180304288 (-PathConvertToUNC@@YAJPEBGPEAPEAG@Z.c)
 *     SHIsTimewarpEnabledForPath @ 0x18053CF28 (SHIsTimewarpEnabledForPath.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsFixedDrive(const WCHAR *a1)
{
  int DriveNumberW; // eax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  DriveNumberW = PathGetDriveNumberW(a1);
  return DriveNumberW != -1 && PathBuildRootW(&pszRoot, DriveNumberW) && GetDriveTypeW(&pszRoot) == 3;
}
