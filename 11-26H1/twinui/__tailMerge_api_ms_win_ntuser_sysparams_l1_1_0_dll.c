/*
 * XREFs of __tailMerge_api_ms_win_ntuser_sysparams_l1_1_0_dll @ 0x18010DBB2
 * Callers:
 *     __imp_load_GetSystemMetrics @ 0x18010DC31 (__imp_load_GetSystemMetrics.c)
 *     __imp_load_SystemParametersInfoW @ 0x18010E119 (__imp_load_SystemParametersInfoW.c)
 *     __imp_load_GetMonitorInfoW @ 0x18010E24B (__imp_load_GetMonitorInfoW.c)
 *     __imp_load_EnumDisplaySettingsW @ 0x18010E366 (__imp_load_EnumDisplaySettingsW.c)
 *     __imp_load_EnumDisplaySettingsExW @ 0x18010E378 (__imp_load_EnumDisplaySettingsExW.c)
 *     __imp_load_EnumDisplayDevicesW @ 0x18010E38A (__imp_load_EnumDisplayDevicesW.c)
 *     __imp_load_EnumDisplayMonitors @ 0x18010E39C (__imp_load_EnumDisplayMonitors.c)
 *     __imp_load_DisplayConfigGetDeviceInfo @ 0x18010E95B (__imp_load_DisplayConfigGetDeviceInfo.c)
 *     __imp_load_GetDisplayConfigBufferSizes @ 0x18010E97F (__imp_load_GetDisplayConfigBufferSizes.c)
 *     __imp_load_QueryDisplayConfig @ 0x18010E991 (__imp_load_QueryDisplayConfig.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18008E590 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_ntuser_sysparams_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_ntuser_sysparams_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
