/*
 * XREFs of ?ElevationRequired@@YA_NXZ @ 0x1802CE004
 * Callers:
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802CE06C (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z @ 0x1802CE4C0 (-GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char ElevationRequired(void)
{
  char v0; // bl
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 1;
  if ( SHRegGetDWORDW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Services\\FsDepends\\Parameters\\AccessControl",
         L"ISOMountAllowNormalUser",
         &v2) >= 0 )
    return v2 != 1;
  return v0;
}
