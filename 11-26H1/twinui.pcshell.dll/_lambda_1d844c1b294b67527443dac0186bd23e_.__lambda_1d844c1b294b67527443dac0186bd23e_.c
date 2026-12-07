/*
 * XREFs of _lambda_1d844c1b294b67527443dac0186bd23e_::__lambda_1d844c1b294b67527443dac0186bd23e_
 * Callers:
 *     ?OnPositionChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1d844c1b294b67527443dac0186bd23e___::_CTaskWrapper__lambda_1d844c1b294b67527443dac0186bd23e___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1OnApplicationFramePositionChanged@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall lambda_1d844c1b294b67527443dac0186bd23e_::__lambda_1d844c1b294b67527443dac0186bd23e_(__int64 *a1)
{
  TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged::~OnApplicationFramePositionChanged((TouchKeyboardExperienceTelemetryLogger::OnApplicationFramePositionChanged *)(a1 + 3));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(a1);
}
