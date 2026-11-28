/*
 * XREFs of __tailMerge_MPR_dll @ 0x180157C50
 * Callers:
 *     __imp_load_WNetDisconnectDialog @ 0x180157C30 (__imp_load_WNetDisconnectDialog.c)
 *     __imp_load_MultinetGetConnectionPerformanceW @ 0x180158060 (__imp_load_MultinetGetConnectionPerformanceW.c)
 *     __imp_load_WNetUseConnectionW @ 0x1801581A0 (__imp_load_WNetUseConnectionW.c)
 *     __imp_load_WNetConnectionDialog1W @ 0x180158340 (__imp_load_WNetConnectionDialog1W.c)
 *     __imp_load_WNetGetResourceInformationW @ 0x180158360 (__imp_load_WNetGetResourceInformationW.c)
 *     __imp_load_WNetGetProviderNameW @ 0x1801585A0 (__imp_load_WNetGetProviderNameW.c)
 *     __imp_load_WNetAddConnection3W @ 0x1801585C0 (__imp_load_WNetAddConnection3W.c)
 *     __imp_load_WNetCancelConnection2W @ 0x1801585E0 (__imp_load_WNetCancelConnection2W.c)
 *     __imp_load_WNetOpenEnumW @ 0x180158800 (__imp_load_WNetOpenEnumW.c)
 *     __imp_load_WNetEnumResourceW @ 0x180158820 (__imp_load_WNetEnumResourceW.c)
 *     __imp_load_WNetCloseEnum @ 0x180158840 (__imp_load_WNetCloseEnum.c)
 *     __imp_load_WNetGetResourceParentW @ 0x180158A40 (__imp_load_WNetGetResourceParentW.c)
 *     __imp_load_WNetGetConnectionW @ 0x180158CF0 (__imp_load_WNetGetConnectionW.c)
 *     __imp_load_WNetGetUniversalNameW @ 0x180158FB0 (__imp_load_WNetGetUniversalNameW.c)
 *     __imp_load_MultinetGetErrorTextW @ 0x18015CC20 (__imp_load_MultinetGetErrorTextW.c)
 *     __imp_load_WNetGetProviderTypeW @ 0x18015CC40 (__imp_load_WNetGetProviderTypeW.c)
 *     __imp_load_WNetFormatNetworkNameW @ 0x18015CC60 (__imp_load_WNetFormatNetworkNameW.c)
 *     __imp_load_WNetGetConnection3W @ 0x18015CC80 (__imp_load_WNetGetConnection3W.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_MPR_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_MPR_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
