/*
 * XREFs of ?GetOrCreateStringFeedbackEngine@PublicShellFeedbackBroker@@AEAAAEBV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 * Callers:
 *     ?add_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAK@Z
 *     ?add_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJPEAUICaptureProcessingEventHandler@@PEAK@Z
 *     ?remove_CaptureProcessed@PublicShellFeedbackBroker@@UEAAJK@Z
 *     ?remove_CaptureProcessing@PublicShellFeedbackBroker@@UEAAJK@Z
 *     ?StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z
 *     ?StopCapture@PublicShellFeedbackBroker@@UEAAJXZ
 *     ?UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@IIIIE@Z
 * Callees:
 *     ??$?4U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@$0A@@?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAA@XZ
 *     ??B?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEBA_NXZ
 *     ?CreateStringFeedbackEngineExternal@Feedback@Internal@Windows@@YA?AV?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@XZ
 */

_QWORD *__fastcall PublicShellFeedbackBroker::GetOrCreateStringFeedbackEngine(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 *StringFeedbackEngineExternal; // rax
  __int64 (__fastcall ***v4)(_QWORD, __int64); // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 80);
  if ( !std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::operator bool((_QWORD *)(a1 + 80)) )
  {
    StringFeedbackEngineExternal = (__int64 *)Windows::Internal::Feedback::CreateStringFeedbackEngineExternal((__int64 (__fastcall ***)(_QWORD, __int64))&v4);
    std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::operator=<std::default_delete<Windows::Internal::Feedback::IStringFeedbackEngineExternal>,0>(
      v1,
      StringFeedbackEngineExternal);
    std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::~unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>(&v4);
  }
  return v1;
}
