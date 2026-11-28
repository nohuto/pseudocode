/*
 * XREFs of __tailMerge_mpr_dll @ 0x1802AC2DB
 * Callers:
 *     __imp_load_WNetDisconnectDialog @ 0x1802AC35A (__imp_load_WNetDisconnectDialog.c)
 *     __imp_load_WNetGetUniversalNameW @ 0x1802AC6E8 (__imp_load_WNetGetUniversalNameW.c)
 *     __imp_load_WNetCancelConnection2W @ 0x1802AD02F (__imp_load_WNetCancelConnection2W.c)
 *     __imp_load_WNetUseConnectionW @ 0x1802AD041 (__imp_load_WNetUseConnectionW.c)
 *     __imp_load_WNetGetConnectionW @ 0x1802AD0A7 (__imp_load_WNetGetConnectionW.c)
 *     __imp_load_WNetGetProviderTypeW @ 0x1802B0A4D (__imp_load_WNetGetProviderTypeW.c)
 *     __imp_load_WNetOpenEnumW @ 0x1802B9621 (__imp_load_WNetOpenEnumW.c)
 *     __imp_load_WNetEnumResourceW @ 0x1802B9633 (__imp_load_WNetEnumResourceW.c)
 *     __imp_load_WNetCloseEnum @ 0x1802B9645 (__imp_load_WNetCloseEnum.c)
 *     __imp_load_MultinetGetConnectionPerformanceW @ 0x1802B9657 (__imp_load_MultinetGetConnectionPerformanceW.c)
 *     __imp_load_WNetGetConnection3W @ 0x1802B9826 (__imp_load_WNetGetConnection3W.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_mpr_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_mpr_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
