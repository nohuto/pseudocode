/*
 * XREFs of __tailMerge_api_ms_win_devices_config_l1_1_1_dll @ 0x1802B9548
 * Callers:
 *     __imp_load_CM_Get_Device_IDW @ 0x1802B95C7 (__imp_load_CM_Get_Device_IDW.c)
 *     __imp_load_CM_Locate_DevNodeW @ 0x1802B95D9 (__imp_load_CM_Locate_DevNodeW.c)
 *     __imp_load_CM_Get_Device_Interface_PropertyW @ 0x1802B95EB (__imp_load_CM_Get_Device_Interface_PropertyW.c)
 *     __imp_load_CM_Get_Device_Interface_List_SizeW @ 0x1802B95FD (__imp_load_CM_Get_Device_Interface_List_SizeW.c)
 *     __imp_load_CM_Get_Device_Interface_ListW @ 0x1802B960F (__imp_load_CM_Get_Device_Interface_ListW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_devices_config_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_devices_config_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
