/*
 * XREFs of CAsyncCallbackWithLambda__lambda_050ee4767eb382f770946ce994adcdf7___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@UIImmersiveApplicationTransitionHelper@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

_DWORD *__fastcall CAsyncCallbackWithLambda__lambda_050ee4767eb382f770946ce994adcdf7___::_scalar_deleting_destructor_(
        _DWORD *Block,
        char a2)
{
  Block[11] = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationTransitionHelper>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveApplicationTransitionHelper>((__int64)(Block + 2));
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
