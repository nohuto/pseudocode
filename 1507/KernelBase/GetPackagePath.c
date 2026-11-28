/*
 * XREFs of GetPackagePath @ 0x1800B40D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180030E38 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800B4B8C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 */

LONG __stdcall GetPackagePath(const PACKAGE_ID *packageId, const UINT32 reserved, UINT32 *pathLength, PWSTR path)
{
  LONG result; // eax
  unsigned __int16 *v7; // r9
  struct PACKAGE_ID v8; // [rsp+20h] [rbp-128h] BYREF

  if ( !packageId || !pathLength || *pathLength && !path )
    return 87;
  v8.reserved = 128;
  result = ARI::Internal::PackageFullNameFromId((ARI::Internal *)packageId, &v8, (unsigned int *)&v8.name, path);
  if ( !result )
    return ARI::GetPackagePathForFullName((ARI *)&v8.name, (unsigned __int16 *)pathLength, (unsigned int *)path, v7);
  return result;
}
