/*
 * XREFs of _lambda_3a0ad3ac1ad46fbb66295e1a5911398a_::_lambda_3a0ad3ac1ad46fbb66295e1a5911398a_
 * Callers:
 *     ?WindowProvided@CAppViewManager@@UEAAJAEBU_GUID@@PEAUHWND__@@H@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_3a0ad3ac1ad46fbb66295e1a5911398a_::_lambda_3a0ad3ac1ad46fbb66295e1a5911398a_(
        __int64 a1,
        _QWORD *a2,
        _OWORD *a3,
        _QWORD *a4)
{
  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_OWORD *)(a1 + 8) = *a3;
  *(_QWORD *)(a1 + 24) = *a4;
  return a1;
}
