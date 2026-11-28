/*
 * XREFs of __tailMerge_api_ms_win_shcore_registry_l1_1_1_dll @ 0x180146FD0
 * Callers:
 *     __imp_load_SHEnumValueW @ 0x180146FB0 (__imp_load_SHEnumValueW.c)
 *     __imp_load_SHDeleteKeyW @ 0x1801470D0 (__imp_load_SHDeleteKeyW.c)
 *     __imp_load_SHRegGetPathW @ 0x1801471D0 (__imp_load_SHRegGetPathW.c)
 *     __imp_load_SHRegSetPathW @ 0x1801471F0 (__imp_load_SHRegSetPathW.c)
 *     __imp_load_SHRegGetValueW @ 0x180147210 (__imp_load_SHRegGetValueW.c)
 *     __imp_load_SHQueryValueExW @ 0x180147230 (__imp_load_SHQueryValueExW.c)
 *     __imp_load_SHDeleteValueW @ 0x180147250 (__imp_load_SHDeleteValueW.c)
 *     __imp_load_SHRegGetValueFromHKCUHKLM @ 0x180147310 (__imp_load_SHRegGetValueFromHKCUHKLM.c)
 *     __imp_load_SHEnumKeyExW @ 0x180147350 (__imp_load_SHEnumKeyExW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_registry_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_registry_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
