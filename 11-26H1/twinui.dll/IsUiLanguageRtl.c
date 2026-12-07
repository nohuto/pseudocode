/*
 * XREFs of ?IsUiLanguageRtl@@YA_NXZ
 * Callers:
 *     ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_K@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

// Hidden C++ exception states: #wind=1
bool IsUiLanguageRtl(void)
{
  const char *v0; // r9
  struct CSearchSuggestionsProvider *v1; // rax
  const char *v2; // r9
  const struct std::nothrow_t *v3; // rdx
  const char *v4; // r9
  bool v5; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+10h]
  ULONG pcchLanguagesBuffer; // [rsp+40h] [rbp+18h] BYREF
  ULONG pulNumLanguages; // [rsp+48h] [rbp+20h] BYREF
  int LCData; // [rsp+50h] [rbp+28h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+58h] [rbp+30h] BYREF

  pulNumLanguages = 0;
  pcchLanguagesBuffer = 0;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x19,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v0);
  }
  v1 = (struct CSearchSuggestionsProvider *)operator new[](saturated_mul(pcchLanguagesBuffer, 2uLL));
  _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
    (_lambda_aec159daf75c9a566e43618f77172940_ *)&pwszLanguagesBuffer,
    v1);
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x28,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v2);
  }
  LCData = 0;
  if ( !GetLocaleInfoEx(pwszLanguagesBuffer, 0x20000070u, (LPWSTR)&LCData, 2) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x35,
      (__int64)"onecoreuap\\internal\\shell\\inc\\BidiHelpers.h",
      v4);
  }
  v5 = LCData == 1;
  std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>((void **)&pwszLanguagesBuffer, v3);
  return v5;
}
