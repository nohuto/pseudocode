/*
 * XREFs of _lambda_983f23733aca17b24221a9b5c7684485_::__lambda_983f23733aca17b24221a9b5c7684485_
 * Callers:
 *     ?OnPositionChanged@TouchKeyboardExperienceManager@@UEAAJPEAUIApplicationFrame@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_983f23733aca17b24221a9b5c7684485___::_CTaskWrapper__lambda_983f23733aca17b24221a9b5c7684485___
 * Callees:
 *     ??1OnApplicationFramePositionChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_983f23733aca17b24221a9b5c7684485_::__lambda_983f23733aca17b24221a9b5c7684485_(__int64 *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::~OnApplicationFramePositionChanged((TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged *)(a1 + 3));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
