/*
 * XREFs of ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x18009DA70
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18036D9A0 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ??0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z @ 0x1800F08CC (--0_lambda_aec159daf75c9a566e43618f77172940_@@QEAA@PEAVCSearchSuggestionsProvider@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x1801E5AA0 (--1-$unique_ptr@V_Facet_base@std@@U-$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ.c)
 *     ??$?0VStringFeedbackEngineExternal@@U?$default_delete@VStringFeedbackEngineExternal@@@std@@$0A@@?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAA@$$QEAV?$unique_ptr@VStringFeedbackEngineExternal@@U?$default_delete@VStringFeedbackEngineExternal@@@std@@@1@@Z @ 0x18021AF04 (--$-0VStringFeedbackEngineExternal@@U-$default_delete@VStringFeedbackEngineExternal@@@std@@$0A@@.c)
 */

struct CSearchSuggestionsProvider *__fastcall HotKeyRegistrationFilterFactory::CreateInstance(
        char *a1,
        struct CSearchSuggestionsProvider *a2)
{
  struct CSearchSuggestionsProvider *v4; // rax
  char v5; // cl
  char v6; // r8
  int v7; // edx
  struct CSearchSuggestionsProvider *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = a2;
  v4 = (struct CSearchSuggestionsProvider *)operator new(0x10uLL);
  v9 = v4;
  v5 = *a1;
  v6 = a1[1];
  *(_QWORD *)v4 = &HotKeyRegistrationFilter::`vftable';
  v7 = 0;
  *((_DWORD *)v4 + 2) = 0;
  if ( v5 )
  {
    v7 = 4;
    *((_DWORD *)v4 + 2) = 4;
  }
  if ( v6 )
    *((_DWORD *)v4 + 2) = v7 | 8;
  _lambda_aec159daf75c9a566e43618f77172940_::_lambda_aec159daf75c9a566e43618f77172940_(
    (_lambda_aec159daf75c9a566e43618f77172940_ *)&v9,
    v4);
  std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>(
    a2,
    &v9);
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v9);
  return a2;
}
