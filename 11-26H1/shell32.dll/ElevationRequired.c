/*
 * XREFs of ?ElevationRequired@@YA_NXZ
 * Callers:
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z
 * Callees:
 *     ?IsActiveSessionCountLimited@@YA_NXZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

char ElevationRequired(void)
{
  char v0; // di
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v0 = 1;
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Services\\FsDepends\\Parameters\\AccessControl",
         L"ISOMountAllowNormalUser",
         &v2) >= 0
    && v2 == 1 )
  {
    return !IsActiveSessionCountLimited();
  }
  return v0;
}
