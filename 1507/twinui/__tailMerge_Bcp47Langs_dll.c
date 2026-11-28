/*
 * XREFs of __tailMerge_Bcp47Langs_dll @ 0x18013CBB0
 * Callers:
 *     __imp_load_Bcp47Normalize @ 0x18013CB90 (__imp_load_Bcp47Normalize.c)
 *     __imp_load_GetApplicationLanguages @ 0x18013CC30 (__imp_load_GetApplicationLanguages.c)
 *     __imp_load_Bcp47IsValid @ 0x18013CC50 (__imp_load_Bcp47IsValid.c)
 *     __imp_load_Bcp47GetDirectionality @ 0x18013CC70 (__imp_load_Bcp47GetDirectionality.c)
 *     __imp_load_Bcp47FromHkl @ 0x180148160 (__imp_load_Bcp47FromHkl.c)
 *     __imp_load_GetUserLanguages @ 0x180148180 (__imp_load_GetUserLanguages.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_Bcp47Langs_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_Bcp47Langs_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
