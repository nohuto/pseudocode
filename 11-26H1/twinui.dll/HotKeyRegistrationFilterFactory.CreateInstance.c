/*
 * XREFs of ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z
 * Callees:
 *     ??$?0VStringFeedbackEngineExternal@@U?$default_delete@VStringFeedbackEngineExternal@@@std@@$0A@@?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAA@$$QEAV?$unique_ptr@VStringFeedbackEngineExternal@@U?$default_delete@VStringFeedbackEngineExternal@@@std@@@1@@Z
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

__int64 (__fastcall ***__fastcall HotKeyRegistrationFilterFactory::CreateInstance(
        char *a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64)))(_QWORD, __int64)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rax
  char v5; // cl
  char v6; // r8
  int v7; // edx
  __int64 (__fastcall ***v9)(_QWORD, __int64); // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v4 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(16LL);
  v9 = v4;
  v5 = *a1;
  v6 = a1[1];
  *v4 = (__int64 (__fastcall **)(_QWORD, __int64))&HotKeyRegistrationFilter::`vftable';
  v7 = 0;
  *((_DWORD *)v4 + 2) = 0;
  if ( v5 )
  {
    v7 = 4;
    *((_DWORD *)v4 + 2) = 4;
  }
  if ( v6 )
  {
    *((_DWORD *)v4 + 2) = v7 | 8;
  }
  _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
    (_lambda_aec159daf75c9a566e43618f77172940_ *)&v9,
    (struct CSearchSuggestionsProvider *)v4);
  std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>(
    a2,
    (__int64 *)&v9);
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v9);
  return a2;
}
