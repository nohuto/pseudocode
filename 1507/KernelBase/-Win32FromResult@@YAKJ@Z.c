/*
 * XREFs of ?Win32FromResult@@YAKJ@Z @ 0x1800B1A5C
 * Callers:
 *     GetStagedPackageOrigin @ 0x18002D050 (GetStagedPackageOrigin.c)
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800385CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18003A9E4 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     OpenPackageInfoByFullNameForUser @ 0x18003BDC0 (OpenPackageInfoByFullNameForUser.c)
 *     GetCurrentPackageInfo @ 0x18003C7D0 (GetCurrentPackageInfo.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18003E2A0 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     GetPackageInfo @ 0x18003F240 (GetPackageInfo.c)
 *     ProductIdFromPackageFamilyName @ 0x1800B31E0 (ProductIdFromPackageFamilyName.c)
 *     ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800B4B8C (-PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800B4D90 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32FromResult(unsigned int a1)
{
  if ( (a1 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)a1;
  return a1;
}
