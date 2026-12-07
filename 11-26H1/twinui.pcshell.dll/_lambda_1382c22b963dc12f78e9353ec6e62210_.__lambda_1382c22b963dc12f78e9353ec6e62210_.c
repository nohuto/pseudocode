/*
 * XREFs of _lambda_1382c22b963dc12f78e9353ec6e62210_::__lambda_1382c22b963dc12f78e9353ec6e62210_
 * Callers:
 *     ?FetchInputAppIdAsync@InputAppLifecycleController@KeyboardHosting@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___::_CTaskWrapper__lambda_1382c22b963dc12f78e9353ec6e62210___
 * Callees:
 *     ??1GetDefautInputAppIdAndContinue@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_1382c22b963dc12f78e9353ec6e62210_::__lambda_1382c22b963dc12f78e9353ec6e62210_(__int64 a1)
{
  TouchKeyboardExperienceTelemetryLogger::GetDefautInputAppIdAndContinue::~GetDefautInputAppIdAndContinue((volatile signed __int32 **)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
}
