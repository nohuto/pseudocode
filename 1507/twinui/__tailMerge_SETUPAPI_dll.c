/*
 * XREFs of __tailMerge_SETUPAPI_dll @ 0x180145030
 * Callers:
 *     __imp_load_SetupDiCreateDeviceInfoList @ 0x180145010 (__imp_load_SetupDiCreateDeviceInfoList.c)
 *     __imp_load_SetupDiOpenDeviceInterfaceW @ 0x1801450B0 (__imp_load_SetupDiOpenDeviceInterfaceW.c)
 *     __imp_load_SetupDiGetDeviceInterfaceDetailW @ 0x1801450D0 (__imp_load_SetupDiGetDeviceInterfaceDetailW.c)
 *     __imp_load_SetupDiDestroyDeviceInfoList @ 0x1801450F0 (__imp_load_SetupDiDestroyDeviceInfoList.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_SETUPAPI_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_SETUPAPI_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
