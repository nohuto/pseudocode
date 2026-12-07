/*
 * XREFs of _lambda_e72e5590ade9f915f8643d64c8fb7955_::__lambda_e72e5590ade9f915f8643d64c8fb7955_
 * Callers:
 *     ?OnInputAppRequestedShow@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@UTextUIViewOptions@2@@Z
 *     ?OnInputAppRequestedShow@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@UViewOptions@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e72e5590ade9f915f8643d64c8fb7955___::_CTaskWrapper__lambda_e72e5590ade9f915f8643d64c8fb7955___
 * Callees:
 *     ??1OnInputAppRequestedShowActivity_Queued@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_e72e5590ade9f915f8643d64c8fb7955_::__lambda_e72e5590ade9f915f8643d64c8fb7955_(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued::~OnInputAppRequestedShowActivity_Queued((TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity_Queued *)(a1 + 96));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  std::vector<Geometry::CRect>::_Tidy(a1 + 56);
}
