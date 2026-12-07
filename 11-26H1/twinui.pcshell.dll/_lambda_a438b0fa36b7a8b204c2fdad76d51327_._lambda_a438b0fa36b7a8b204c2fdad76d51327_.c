/*
 * XREFs of _lambda_a438b0fa36b7a8b204c2fdad76d51327_::_lambda_a438b0fa36b7a8b204c2fdad76d51327_
 * Callers:
 *     ?_WindowProvidedWorker@CAppViewManager@@AEAAJAEBU_GUID@@PEAUHWND__@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_a438b0fa36b7a8b204c2fdad76d51327_::_lambda_a438b0fa36b7a8b204c2fdad76d51327_(
        __int64 a1,
        _QWORD *a2,
        _BYTE *a3,
        _OWORD *a4,
        _QWORD *a5)
{
  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_BYTE *)(a1 + 8) = *a3;
  *(_OWORD *)(a1 + 12) = *a4;
  *(_QWORD *)(a1 + 32) = *a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 32));
  return a1;
}
