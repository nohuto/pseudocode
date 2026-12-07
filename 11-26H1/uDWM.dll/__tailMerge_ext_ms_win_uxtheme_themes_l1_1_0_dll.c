/*
 * XREFs of __tailMerge_ext_ms_win_uxtheme_themes_l1_1_0_dll
 * Callers:
 *     __imp_load_CloseThemeData
 *     __imp_load_GetColorFromPreference
 *     __imp_load_GetIsImmersiveColorUsingHighContrast
 *     __imp_load_GetThemeAnimationProperty
 *     __imp_load_GetThemeAnimationTransform
 *     __imp_load_GetThemeColor
 *     __imp_load_GetThemeInt
 *     __imp_load_GetThemeMargins
 *     __imp_load_GetThemeTimingFunction
 *     __imp_load_GetUserColorPreference
 *     __imp_load_OpenThemeData
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_ext_ms_win_uxtheme_themes_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_uxtheme_themes_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
