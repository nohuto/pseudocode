/*
 * XREFs of __tailMerge_ext_ms_win_session_winsta_l1_1_5_dll @ 0x140058C1B
 * Callers:
 *     __imp_load_WinStationGetInitialApplication @ 0x140058C9A (__imp_load_WinStationGetInitialApplication.c)
 *     __imp_load__WinStationWaitForConnectEx @ 0x140058E40 (__imp_load__WinStationWaitForConnectEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140038890 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_winsta_l1_1_5_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_winsta_l1_1_5_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
