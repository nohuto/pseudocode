/*
 * XREFs of ??$get_runtime_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@PEAPEAX@Z
 * Callers:
 *     ??$get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@winrt@@YA?AUIActivationFactory@Foundation@Windows@0@AEBUhstring@param@0@@Z
 *     ??$try_get_activation_factory@UIActivationFactory@Foundation@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@AEBUhstring@param@1@PEAUhresult_error@1@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 */

_DWORD *__fastcall winrt::impl::get_runtime_activation_factory<winrt::Windows::Foundation::IActivationFactory>(
        _DWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  winrt::impl::get_runtime_activation_factory_impl<1>(
    a1,
    a2,
    (__int64)&winrt::impl::guid_v<winrt::Windows::Foundation::IActivationFactory>,
    a3);
  return a1;
}
