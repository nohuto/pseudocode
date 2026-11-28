/*
 * XREFs of _IsStoreAvailable @ 0x1801C9ACC
 * Callers:
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x1801C9430 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 *     _CheckActivationErrorPopupRemediationActionAvailable @ 0x1801C9614 (_CheckActivationErrorPopupRemediationActionAvailable.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

bool IsStoreAvailable()
{
  char v0; // bl
  UINT32 count; // [rsp+30h] [rbp-D0h] BYREF
  int v3; // [rsp+34h] [rbp-CCh] BYREF
  UINT32 bufferLength; // [rsp+38h] [rbp-C8h] BYREF
  PackageOrigin origin; // [rsp+3Ch] [rbp-C4h] BYREF
  PWSTR packageFullNames; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR buffer[128]; // [rsp+50h] [rbp-B0h] BYREF

  count = 1;
  bufferLength = 128;
  v0 = 0;
  if ( !GetPackagesByPackageFamily(
          L"Microsoft.WindowsStore_8wekyb3d8bbwe",
          &count,
          &packageFullNames,
          &bufferLength,
          buffer)
    && count == 1 )
  {
    origin = PackageOrigin_Unknown;
    v3 = 0;
    if ( !GetStagedPackageOrigin(packageFullNames, &origin)
      && !(unsigned int)GetEffectivePackageStatusForUser(0LL, packageFullNames, &v3) )
    {
      return (v3 & 0x39F) == 0;
    }
  }
  return v0;
}
