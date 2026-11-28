/*
 * XREFs of __tailMerge_Bcp47Langs_dll @ 0x18000EE10
 * Callers:
 *     __imp_load_GetHttpAcceptLanguageOptOut @ 0x18000EDF0 (__imp_load_GetHttpAcceptLanguageOptOut.c)
 *     __imp_load_ClearHttpAcceptLanguageOptOut @ 0x18000EE90 (__imp_load_ClearHttpAcceptLanguageOptOut.c)
 *     __imp_load_SetHttpAcceptLanguageOptOut @ 0x18000EEB0 (__imp_load_SetHttpAcceptLanguageOptOut.c)
 *     __imp_load_GetUserLanguagesForUser @ 0x18000EED0 (__imp_load_GetUserLanguagesForUser.c)
 *     __imp_load_Bcp47GetDistance @ 0x18000EEF0 (__imp_load_Bcp47GetDistance.c)
 *     __imp_load_Bcp47GetMuiForm @ 0x18000EF10 (__imp_load_Bcp47GetMuiForm.c)
 *     __imp_load_Bcp47GetIsoLanguageCode @ 0x18000EF40 (__imp_load_Bcp47GetIsoLanguageCode.c)
 *     __imp_load_Bcp47FromLcid @ 0x18000EF70 (__imp_load_Bcp47FromLcid.c)
 *     __imp_load_Bcp47GetIsoScriptCode @ 0x18000EF90 (__imp_load_Bcp47GetIsoScriptCode.c)
 *     __imp_load_RemoveUserLanguageInputMethods @ 0x1800126F0 (__imp_load_RemoveUserLanguageInputMethods.c)
 *     __imp_load_GetUserLanguages @ 0x180012710 (__imp_load_GetUserLanguages.c)
 *     __imp_load_GetUserLanguageInputMethods @ 0x180012730 (__imp_load_GetUserLanguageInputMethods.c)
 *     __imp_load_GetPendingUserDisplayLanguage @ 0x180012750 (__imp_load_GetPendingUserDisplayLanguage.c)
 *     __imp_load_GetUserDisplayLanguageOverride @ 0x180012770 (__imp_load_GetUserDisplayLanguageOverride.c)
 *     __imp_load_SetInputMethodOverride @ 0x180012790 (__imp_load_SetInputMethodOverride.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18024B060 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_Bcp47Langs_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_Bcp47Langs_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
