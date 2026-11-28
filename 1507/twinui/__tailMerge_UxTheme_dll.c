/*
 * XREFs of __tailMerge_UxTheme_dll @ 0x18013D690
 * Callers:
 *     __imp_load_OpenThemeData @ 0x18013D670 (__imp_load_OpenThemeData.c)
 *     __imp_load_GetThemeInt @ 0x18013D710 (__imp_load_GetThemeInt.c)
 *     __imp_load_GetThemeColor @ 0x18013D730 (__imp_load_GetThemeColor.c)
 *     __imp_load_CloseThemeData @ 0x18013D750 (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeAnimationProperty @ 0x18013D770 (__imp_load_GetThemeAnimationProperty.c)
 *     __imp_load_GetThemeAnimationTransform @ 0x18013D790 (__imp_load_GetThemeAnimationTransform.c)
 *     __imp_load_GetThemeTimingFunction @ 0x18013D7B0 (__imp_load_GetThemeTimingFunction.c)
 *     __imp_load_GetColorFromPreference @ 0x18013D7D0 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x18013D7F0 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x18013D810 (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x18013D830 (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_IsCompositionActive @ 0x18013D850 (__imp_load_IsCompositionActive.c)
 *     __imp_load_GetImmersiveColorFromColorSetEx @ 0x18013D870 (__imp_load_GetImmersiveColorFromColorSetEx.c)
 *     __imp_load_GetImmersiveUserColorSetPreference @ 0x18013D890 (__imp_load_GetImmersiveUserColorSetPreference.c)
 *     __imp_load_GetGroupPolicyColors @ 0x18013D8B0 (__imp_load_GetGroupPolicyColors.c)
 *     __imp_load_GetCurrentThemeName @ 0x18013D8D0 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_DrawThemeBackground @ 0x18013D8F0 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_SetUserColorPreference @ 0x1801483C0 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_DrawThemeTextEx @ 0x1801483E0 (__imp_load_DrawThemeTextEx.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18005EF30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_UxTheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_UxTheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
