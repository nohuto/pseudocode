/*
 * XREFs of __tailMerge_api_ms_win_service_winsvc_l1_1_0_dll @ 0x1802AD247
 * Callers:
 *     __imp_load_QueryServiceStatus @ 0x1802AD2C6 (__imp_load_QueryServiceStatus.c)
 *     __imp_load_ControlService @ 0x1802B5E02 (__imp_load_ControlService.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_service_winsvc_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_service_winsvc_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
