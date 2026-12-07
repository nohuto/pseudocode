/*
 * XREFs of _lambda_2cec81e5a08c64ba5d30bf166a2a5e31_::__lambda_2cec81e5a08c64ba5d30bf166a2a5e31_
 * Callers:
 *     ?_AttemptPendingActivationTracking@CApplicationManager@@AEAAXPEAUHWND__@@PEAUIImmersiveApplication@@@Z
 *     _CApplicationManager::_AttemptPendingActivationTracking_::_1_::dtor$1
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_2cec81e5a08c64ba5d30bf166a2a5e31_::__lambda_2cec81e5a08c64ba5d30bf166a2a5e31_(__int64 a1)
{
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 24));
}
