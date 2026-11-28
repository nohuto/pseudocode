/*
 * XREFs of ?VerifyPackageFullName@Internal@ARI@@YAJPEBG@Z @ 0x18003B7AC
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18003B808 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18003D8C8 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     VerifyPackageFullName @ 0x1800B3B30 (VerifyPackageFullName.c)
 *     GetPackagePathOnVolume @ 0x1800B4520 (GetPackagePathOnVolume.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180038C20 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::VerifyPackageFullName(ARI::Internal *this, const unsigned __int16 *a2)
{
  unsigned __int8 *v3; // [rsp+20h] [rbp-118h] BYREF
  unsigned int v4[60]; // [rsp+30h] [rbp-108h] BYREF

  if ( !this )
    return 87LL;
  LODWORD(v3) = 240;
  return ARI::Internal::PackageIdBasicFromFullName(this, a2, (const unsigned __int16 *)&v3, v4);
}
