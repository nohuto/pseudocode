/*
 * XREFs of CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___::_CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_54981fe6d81686fb634cf26ccc6441d4___::_scalar_deleting_destructor_
 *     CAsyncCallbackWithLambda__lambda_96e1628c8a3c153ec326e12bd283e714___::_scalar_deleting_destructor_
 *     CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___::_scalar_deleting_destructor_
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIImmersiveApplicationTransitionHelper@@@Details@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___::_CAsyncCallbackWithLambda__lambda_aeb5fc00fbdfaed0a130e54302cfe712___(
        __int64 a1)
{
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationTransitionHelper>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationTransitionHelper>(a1 + 8);
}
