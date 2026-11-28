/*
 * XREFs of ?VerifyPackageFamilyName@Internal@ARI@@YAJPEBG@Z @ 0x18003EA9C
 * Callers:
 *     ?PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z @ 0x1800042DC (-PackageSidFromFamilyName@Internal@ARI@@YAJPEBGPEAPEAX@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18003E9A8 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ProductIdFromPackageFamilyName @ 0x1800B31E0 (ProductIdFromPackageFamilyName.c)
 *     VerifyPackageFamilyName @ 0x1800B3B20 (VerifyPackageFamilyName.c)
 * Callees:
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x1800389C8 (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 */

__int64 __fastcall ARI::Internal::VerifyPackageFamilyName(ARI::Internal *this, const unsigned __int16 *a2)
{
  __int64 result; // rax
  int v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF

  if ( !this )
    return 87LL;
  v4 = 0;
  v3 = 0;
  result = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(
             this,
             (unsigned __int16 *)&v4,
             0LL,
             (unsigned __int16 *)&v3,
             0LL);
  if ( (_DWORD)result == 122 )
    return 0LL;
  return result;
}
