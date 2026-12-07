/*
 * XREFs of _lambda_a1322070d2ab9de59c9465ff411c14fd_::_lambda_a1322070d2ab9de59c9465ff411c14fd_
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall lambda_a1322070d2ab9de59c9465ff411c14fd_::_lambda_a1322070d2ab9de59c9465ff411c14fd_(
        __int64 a1,
        _DWORD *a2,
        __int64 *a3,
        _QWORD *a4)
{
  __int64 *v6; // rcx

  *(_DWORD *)a1 = *a2;
  v6 = (__int64 *)(a1 + 8);
  *v6 = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v6);
  *(_QWORD *)(a1 + 16) = *a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 16));
  return a1;
}
