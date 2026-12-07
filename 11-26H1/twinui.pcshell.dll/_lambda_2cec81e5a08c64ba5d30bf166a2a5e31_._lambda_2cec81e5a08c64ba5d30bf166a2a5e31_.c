/*
 * XREFs of _lambda_2cec81e5a08c64ba5d30bf166a2a5e31_::_lambda_2cec81e5a08c64ba5d30bf166a2a5e31_
 * Callers:
 *     ?_AttemptPendingActivationTracking@CApplicationManager@@AEAAXPEAUHWND__@@PEAUIImmersiveApplication@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

_QWORD *__fastcall lambda_2cec81e5a08c64ba5d30bf166a2a5e31_::_lambda_2cec81e5a08c64ba5d30bf166a2a5e31_(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 *a5)
{
  __int64 *v6; // rcx

  *a1 = a2;
  a1[1] = *a3;
  a1[2] = *a4;
  v6 = a1 + 3;
  *v6 = *a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v6);
  return a1;
}
