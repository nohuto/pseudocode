/*
 * XREFs of __tailMerge_api_ms_win_devices_query_l1_1_1_dll @ 0x180159510
 * Callers:
 *     __imp_load_DevGetObjectProperties @ 0x1801594F0 (__imp_load_DevGetObjectProperties.c)
 *     __imp_load_DevFreeObjectProperties @ 0x180159590 (__imp_load_DevFreeObjectProperties.c)
 *     __imp_load_DevCreateObjectQueryFromId @ 0x1801595B0 (__imp_load_DevCreateObjectQueryFromId.c)
 *     __imp_load_DevCloseObjectQuery @ 0x1801595D0 (__imp_load_DevCloseObjectQuery.c)
 *     __imp_load_DevSetObjectProperties @ 0x1801595F0 (__imp_load_DevSetObjectProperties.c)
 *     __imp_load_DevFindProperty @ 0x1801599B0 (__imp_load_DevFindProperty.c)
 *     __imp_load_DevGetObjects @ 0x1801599F0 (__imp_load_DevGetObjects.c)
 *     __imp_load_DevFreeObjects @ 0x180159A10 (__imp_load_DevFreeObjects.c)
 *     __imp_load_DevCreateObjectQuery @ 0x180164BE0 (__imp_load_DevCreateObjectQuery.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800B15C0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_devices_query_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_devices_query_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
