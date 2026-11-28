/*
 * XREFs of __tailMerge_api_ms_win_security_lsapolicy_l1_1_0_dll @ 0x1802B5EAB
 * Callers:
 *     __imp_load_LsaOpenPolicy @ 0x1802B5F2A (__imp_load_LsaOpenPolicy.c)
 *     __imp_load_LsaLookupSids @ 0x1802B5F3C (__imp_load_LsaLookupSids.c)
 *     __imp_load_LsaFreeMemory @ 0x1802B5F4E (__imp_load_LsaFreeMemory.c)
 *     __imp_load_LsaClose @ 0x1802B5F60 (__imp_load_LsaClose.c)
 *     __imp_load_LsaLookupNames2 @ 0x1802B5F72 (__imp_load_LsaLookupNames2.c)
 *     __imp_load_LsaQueryInformationPolicy @ 0x1802B968D (__imp_load_LsaQueryInformationPolicy.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_security_lsapolicy_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_security_lsapolicy_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
