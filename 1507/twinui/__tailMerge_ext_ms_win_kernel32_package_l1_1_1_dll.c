/*
 * XREFs of __tailMerge_ext_ms_win_kernel32_package_l1_1_1_dll @ 0x180147A70
 * Callers:
 *     __imp_load_PackageFamilyNameFromFullName @ 0x180147A50 (__imp_load_PackageFamilyNameFromFullName.c)
 *     __imp_load_GetPackagesByPackageFamily @ 0x180147AF0 (__imp_load_GetPackagesByPackageFamily.c)
 *     __imp_load_GetStagedPackageOrigin @ 0x180147B10 (__imp_load_GetStagedPackageOrigin.c)
 *     __imp_load_GetPackageFamilyName @ 0x180147B30 (__imp_load_GetPackageFamilyName.c)
 *     __imp_load_OpenPackageInfoByFullName @ 0x180147B50 (__imp_load_OpenPackageInfoByFullName.c)
 *     __imp_load_GetPackageInfo @ 0x180147B70 (__imp_load_GetPackageInfo.c)
 *     __imp_load_ClosePackageInfo @ 0x180147B90 (__imp_load_ClosePackageInfo.c)
 *     __imp_load_GetPackageId @ 0x180147BB0 (__imp_load_GetPackageId.c)
 *     __imp_load_GetPackagePath @ 0x180147BD0 (__imp_load_GetPackagePath.c)
 *     __imp_load_GetPackageFullName @ 0x180147BF0 (__imp_load_GetPackageFullName.c)
 *     __imp_load_PackageIdFromFullName @ 0x180147C10 (__imp_load_PackageIdFromFullName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_kernel32_package_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_kernel32_package_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
