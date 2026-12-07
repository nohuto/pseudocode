/*
 * XREFs of IsFixedDrive
 * Callers:
 *     ?PathConvertToUNC@@YAJPEBGPEAPEAG@Z
 *     SHIsTimewarpEnabledForPath
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall IsFixedDrive(const WCHAR *a1)
{
  int DriveNumberW; // eax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  DriveNumberW = PathGetDriveNumberW(a1);
  return DriveNumberW != -1 && PathBuildRootW(&pszRoot, DriveNumberW) && GetDriveTypeW(&pszRoot) == 3;
}
