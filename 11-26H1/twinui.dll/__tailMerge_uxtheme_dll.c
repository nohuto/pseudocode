/*
 * XREFs of __tailMerge_uxtheme_dll
 * Callers:
 *     __imp_load_CloseThemeData
 *     __imp_load_GetColorFromPreference
 *     __imp_load_GetCurrentThemeName
 *     __imp_load_GetThemeAnimationProperty
 *     __imp_load_GetThemeAnimationTransform
 *     __imp_load_GetThemeColor
 *     __imp_load_GetThemeInt
 *     __imp_load_GetThemeTimingFunction
 *     __imp_load_GetUserColorPreference
 *     __imp_load_IsCompositionActive
 *     __imp_load_OpenThemeData
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_uxtheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_uxtheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
