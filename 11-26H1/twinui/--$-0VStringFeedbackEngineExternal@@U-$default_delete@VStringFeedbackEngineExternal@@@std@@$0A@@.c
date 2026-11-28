/*
 * XREFs of ??$?0VStringFeedbackEngineExternal@@U?$default_delete@VStringFeedbackEngineExternal@@@std@@$0A@@?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAA@$$QEAV?$unique_ptr@VStringFeedbackEngineExternal@@U?$default_delete@VStringFeedbackEngineExternal@@@std@@@1@@Z @ 0x18021AF04
 * Callers:
 *     ?CreateInstance@HotKeyRegistrationFilterFactory@@QEAA?AV?$unique_ptr@VIHotKeyRegistrationFilter@@U?$default_delete@VIHotKeyRegistrationFilter@@@std@@@std@@XZ @ 0x18009DA70 (-CreateInstance@HotKeyRegistrationFilterFactory@@QEAA-AV-$unique_ptr@VIHotKeyRegistrationFilter@.c)
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ @ 0x18021BCB0 (-CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA-AV-$unique_ptr@VIStringFeedbac.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rax

  v2 = *a2;
  *a2 = 0LL;
  *a1 = v2;
  return a1;
}
