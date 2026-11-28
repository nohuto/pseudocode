/*
 * XREFs of GetStagedPackageOrigin @ 0x18002D050
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002CC80 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x18003F624 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 * Callees:
 *     sub_18002D0B8 @ 0x18002D0B8 (sub_18002D0B8.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x1800B1A5C (-Win32FromResult@@YAKJ@Z.c)
 */

LONG __stdcall GetStagedPackageOrigin(PCWSTR packageFullName, PackageOrigin *origin)
{
  int v3; // eax

  if ( !packageFullName || !origin )
    return 87;
  v3 = sub_18002D0B8(packageFullName);
  if ( v3 == -805305742 )
    return 4400;
  if ( v3 == 0x10000000 )
    v3 = 0;
  if ( v3 >= 0 )
  {
    *origin = PackageOrigin_Unknown;
    return 0;
  }
  if ( v3 == -2147023727 )
    return 4400;
  else
    return Win32FromResult(v3);
}
