/*
 * XREFs of _lambda_e8dedaa76206b68c5c54fef088374459_::_lambda_e8dedaa76206b68c5c54fef088374459_
 * Callers:
 *     ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

_QWORD *__fastcall lambda_e8dedaa76206b68c5c54fef088374459_::_lambda_e8dedaa76206b68c5c54fef088374459_(
        _QWORD *a1,
        volatile int *a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5)
{
  __int64 v6; // rcx

  *a1 = *(_QWORD *)a2;
  a1[1] = a3;
  v6 = *a4;
  a1[2] = *a4;
  if ( v6 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v6 + 60), a2);
  }
  a1[3] = *a5;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 3);
  return a1;
}
