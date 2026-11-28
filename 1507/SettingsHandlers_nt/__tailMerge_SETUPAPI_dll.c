/*
 * XREFs of __tailMerge_SETUPAPI_dll @ 0x18000F670
 * Callers:
 *     __imp_load_SetupDiGetClassDevsW @ 0x18000F650 (__imp_load_SetupDiGetClassDevsW.c)
 *     __imp_load_SetupDiEnumDeviceInfo @ 0x18000F6F0 (__imp_load_SetupDiEnumDeviceInfo.c)
 *     __imp_load_SetupDiOpenDevRegKey @ 0x18000F710 (__imp_load_SetupDiOpenDevRegKey.c)
 *     __imp_load_SetupDiGetDevicePropertyW @ 0x18000F730 (__imp_load_SetupDiGetDevicePropertyW.c)
 *     __imp_load_SetupDiDestroyDeviceInfoList @ 0x18000F750 (__imp_load_SetupDiDestroyDeviceInfoList.c)
 *     __imp_load_SetupDiCreateDeviceInfoList @ 0x18000F770 (__imp_load_SetupDiCreateDeviceInfoList.c)
 *     __imp_load_SetupDiOpenDeviceInterfaceW @ 0x18000F790 (__imp_load_SetupDiOpenDeviceInterfaceW.c)
 *     __imp_load_SetupDiDeleteDeviceInterfaceData @ 0x18000F7B0 (__imp_load_SetupDiDeleteDeviceInterfaceData.c)
 *     __imp_load_SetupDiGetDeviceInterfaceDetailA @ 0x18000F7D0 (__imp_load_SetupDiGetDeviceInterfaceDetailA.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SETUPAPI_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_SETUPAPI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
