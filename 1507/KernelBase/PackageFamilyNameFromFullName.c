/*
 * XREFs of PackageFamilyNameFromFullName @ 0x1800386F0
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800385CC (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180038C20 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

LONG __stdcall PackageFamilyNameFromFullName(
        PCWSTR packageFullName,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  LONG result; // eax
  unsigned __int16 *v6; // r9
  unsigned __int8 *v7; // [rsp+20h] [rbp-118h] BYREF
  unsigned int v8[60]; // [rsp+30h] [rbp-108h] BYREF

  LODWORD(v7) = 240;
  result = ARI::Internal::PackageIdBasicFromFullName(
             (ARI::Internal *)packageFullName,
             (const unsigned __int16 *)packageFamilyNameLength,
             (unsigned int)&v7,
             v8,
             v7);
  if ( !result )
    return ARI::Internal::PackageFamilyNameFromId(
             (ARI::Internal *)v8,
             (const struct PACKAGE_ID *)packageFamilyNameLength,
             (unsigned int *)packageFamilyName,
             v6);
  return result;
}
