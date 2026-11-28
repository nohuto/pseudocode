/*
 * XREFs of __tailMerge_winbrand_dll @ 0x1802B3EE0
 * Callers:
 *     __imp_load_BrandingFormatString @ 0x1802B3F5F (__imp_load_BrandingFormatString.c)
 *     __imp_load_BrandingLoadImage @ 0x1802B3F71 (__imp_load_BrandingLoadImage.c)
 *     __imp_load_GetEULAInCurrentUILanguage @ 0x1802B3F83 (__imp_load_GetEULAInCurrentUILanguage.c)
 *     __imp_load_EulaFreeBuffer @ 0x1802B3F95 (__imp_load_EulaFreeBuffer.c)
 *     __imp_load_BrandingLoadStringForEdition @ 0x1802B3FA7 (__imp_load_BrandingLoadStringForEdition.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18013D690 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winbrand_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_winbrand_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
