/*
 * XREFs of _lambda_eee6c07a12deb8c6746a6410858333af_::_lambda_eee6c07a12deb8c6746a6410858333af_
 * Callers:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_eee6c07a12deb8c6746a6410858333af_::_lambda_eee6c07a12deb8c6746a6410858333af_(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  __int64 *v5; // rcx

  *(_DWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = *a3;
  v5 = (__int64 *)(a1 + 16);
  *v5 = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v5);
  return a1;
}
