/*
 * XREFs of __tailMerge_WinLangdb_dll @ 0x18000EFE0
 * Callers:
 *     __imp_load_GetInputMethodTileName @ 0x18000EFC0 (__imp_load_GetInputMethodTileName.c)
 *     __imp_load_GetInputMethodDescription @ 0x18000F070 (__imp_load_GetInputMethodDescription.c)
 *     __imp_load_IsImeInputMethod @ 0x18000F0A0 (__imp_load_IsImeInputMethod.c)
 *     __imp_load_SetUserLanguages @ 0x18000F0C0 (__imp_load_SetUserLanguages.c)
 *     __imp_load_TransformInputMethodsForLanguage @ 0x18000F0E0 (__imp_load_TransformInputMethodsForLanguage.c)
 *     __imp_load_LanguagesDatabaseGetChildLanguages @ 0x18000F100 (__imp_load_LanguagesDatabaseGetChildLanguages.c)
 *     __imp_load_GetDefaultInputMethodForLanguage @ 0x18000F120 (__imp_load_GetDefaultInputMethodForLanguage.c)
 *     __imp_load_LanguagesDatabaseHasChildren @ 0x18000F150 (__imp_load_LanguagesDatabaseHasChildren.c)
 *     __imp_load_Bcp47GetNativeName @ 0x18000F170 (__imp_load_Bcp47GetNativeName.c)
 *     __imp_load_Bcp47GetLocalizedName @ 0x18000F1A0 (__imp_load_Bcp47GetLocalizedName.c)
 *     __imp_load_Bcp47GetLocalizedScript @ 0x18000F1D0 (__imp_load_Bcp47GetLocalizedScript.c)
 *     __imp_load_Bcp47GetEnglishName @ 0x18000F200 (__imp_load_Bcp47GetEnglishName.c)
 *     __imp_load_EnsureLanguageProfileExists @ 0x18000F230 (__imp_load_EnsureLanguageProfileExists.c)
 *     __imp_load_GetCompatibleInputMethodsForLanguage @ 0x18000F250 (__imp_load_GetCompatibleInputMethodsForLanguage.c)
 *     __imp_load_IsTouchEnabledInputMethod @ 0x18000F270 (__imp_load_IsTouchEnabledInputMethod.c)
 *     __imp_load_IsImmersiveInputMethod @ 0x18000F290 (__imp_load_IsImmersiveInputMethod.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_WinLangdb_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_WinLangdb_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
