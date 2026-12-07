/*
 * XREFs of _lambda_3108a828ccc78e8ee1f992a9f1631750_::__lambda_3108a828ccc78e8ee1f992a9f1631750_
 * Callers:
 *     ?OnCommand@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3108a828ccc78e8ee1f992a9f1631750___::_CTaskWrapper__lambda_3108a828ccc78e8ee1f992a9f1631750___
 * Callees:
 *     ??1OnApplicationFrameCommand@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_3108a828ccc78e8ee1f992a9f1631750_::__lambda_3108a828ccc78e8ee1f992a9f1631750_(__int64 *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::~OnApplicationFrameCommand((TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand *)(a1 + 5));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
