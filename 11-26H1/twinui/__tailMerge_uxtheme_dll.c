/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x180109B2E
 * Callers:
 *     __imp_load_OpenThemeData @ 0x180109BAD (__imp_load_OpenThemeData.c)
 *     __imp_load_GetThemeInt @ 0x180109BBF (__imp_load_GetThemeInt.c)
 *     __imp_load_GetThemeColor @ 0x180109BD1 (__imp_load_GetThemeColor.c)
 *     __imp_load_CloseThemeData @ 0x180109BE3 (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeAnimationProperty @ 0x180109BF5 (__imp_load_GetThemeAnimationProperty.c)
 *     __imp_load_GetThemeAnimationTransform @ 0x180109C07 (__imp_load_GetThemeAnimationTransform.c)
 *     __imp_load_GetThemeTimingFunction @ 0x180109C19 (__imp_load_GetThemeTimingFunction.c)
 *     __imp_load_GetColorFromPreference @ 0x180109C2B (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x180109C3D (__imp_load_GetUserColorPreference.c)
 *     __imp_load_IsCompositionActive @ 0x180109C4F (__imp_load_IsCompositionActive.c)
 *     __imp_load_GetCurrentThemeName @ 0x180109C61 (__imp_load_GetCurrentThemeName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18008E590 (__delayLoadHelper2.c)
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
