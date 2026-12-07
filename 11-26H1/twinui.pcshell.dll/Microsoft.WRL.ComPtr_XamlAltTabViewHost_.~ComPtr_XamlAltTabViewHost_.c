/*
 * XREFs of ??1?$ComPtr@VXamlAltTabViewHost@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_XamlAltTabViewHost_XamlAltTabViewHost_XamlViewHostInitializeArgs_const_&__::_1_::dtor$2
 *     _wil::MakeAndInitializeOrThrow_XamlAltTabViewHost_XamlViewHostInitializeArgs_const_&__::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VXamlAltTabViewHost@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<XamlAltTabViewHost>::~ComPtr<XamlAltTabViewHost>(volatile int **a1)
{
  return Microsoft::WRL::ComPtr<XamlAltTabViewHost>::InternalRelease(a1);
}
