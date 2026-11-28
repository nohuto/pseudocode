/*
 * XREFs of ??1?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BC9F4
 * Callers:
 *     __lambda_378207e871ebef2f722e6efeab00ee55_::operator()_::_1_::dtor$0 @ 0x180163708 (__lambda_378207e871ebef2f722e6efeab00ee55_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CLaunchActivatedEventArgs_CLaunchActivatedEventArgs_HSTRING_______ptr64_HSTRING_______ptr64__::_1_::dtor$0 @ 0x18016371A (_Microsoft--WRL--Details--MakeAndInitialize_CLaunchActivatedEventArgs_CLaunchActivatedEventArgs_.c)
 *     _ActivateApplicationForExperienceWithPropertySet_::_1_::dtor$1 @ 0x180165FCA (_ActivateApplicationForExperienceWithPropertySet_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::~ComPtr<CLaunchActivatedEventArgs>(
        CLaunchActivatedEventArgs **a1)
{
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(a1);
}
