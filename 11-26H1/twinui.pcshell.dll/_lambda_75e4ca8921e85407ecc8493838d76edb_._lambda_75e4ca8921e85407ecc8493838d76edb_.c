/*
 * XREFs of _lambda_75e4ca8921e85407ecc8493838d76edb_::_lambda_75e4ca8921e85407ecc8493838d76edb_
 * Callers:
 *     ?_QueuePresentationChangeNotification@CImmersiveApp@@AEAAXW4IMMERSIVE_APPLICATION_PRESENTATION_CHANGE@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_75e4ca8921e85407ecc8493838d76edb_::_lambda_75e4ca8921e85407ecc8493838d76edb_(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4)
{
  *(_QWORD *)a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1);
  *(_QWORD *)(a1 + 8) = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 8));
  *(_DWORD *)(a1 + 16) = *a4;
  return a1;
}
