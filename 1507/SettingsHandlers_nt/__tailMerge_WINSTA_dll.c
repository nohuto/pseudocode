/*
 * XREFs of __tailMerge_WINSTA_dll @ 0x18000E750
 * Callers:
 *     __imp_load_WinStationIsSessionRemoteable @ 0x18000E730 (__imp_load_WinStationIsSessionRemoteable.c)
 *     __imp_load_WinStationGetTermSrvCountersValue @ 0x18000E7D0 (__imp_load_WinStationGetTermSrvCountersValue.c)
 *     __imp_load_WinStationQueryInformationW @ 0x18000E7F0 (__imp_load_WinStationQueryInformationW.c)
 *     __imp_load_WinStationGetChildSessionId @ 0x18000E810 (__imp_load_WinStationGetChildSessionId.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WINSTA_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_WINSTA_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
