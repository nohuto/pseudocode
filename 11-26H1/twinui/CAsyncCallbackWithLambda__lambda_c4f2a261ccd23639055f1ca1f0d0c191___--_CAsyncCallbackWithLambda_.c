/*
 * XREFs of CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___ @ 0x18013ECB0
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::_scalar_deleting_destructor_ @ 0x18013F260 (CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___--_scalar_deleting_destructo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___::_CAsyncCallbackWithLambda__lambda_c4f2a261ccd23639055f1ca1f0d0c191___(
        __int64 a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 32));
}
