/*
 * XREFs of _lambda_78d9d294bca13c2c9c73145b005e9bab_::_lambda_78d9d294bca13c2c9c73145b005e9bab_
 * Callers:
 *     ?AsyncInvokeWithApplicationViewSerialization@CApplicationManager@@UEAAJPEAUIAsyncCallback@@@Z
 *     ?OnViewCreated@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PerformDelayedInitialization@TabletModePositioner@@UEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_78d9d294bca13c2c9c73145b005e9bab_::_lambda_78d9d294bca13c2c9c73145b005e9bab_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1);
  return a1;
}
