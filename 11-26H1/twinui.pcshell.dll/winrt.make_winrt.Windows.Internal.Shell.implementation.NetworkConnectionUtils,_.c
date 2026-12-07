/*
 * XREFs of ??$make@UNetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ??$create_and_initialize@UNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@winrt@@$$V@impl@winrt@@YAPEAUNetworkConnectionUtils@factory_implementation@Shell@Internal@Windows@1@XZ
 * Callees:
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$producers_base@UNetworkConnectionUtils@implementation@Shell@Internal@Windows@winrt@@V?$tuple@UNetworkConnectionUtils@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils,>(_QWORD *a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  _QWORD *result; // rax
  __int64 v5; // r8

  v2 = operator new(64LL);
  memset_0(v2, 0, 0x40uLL);
  winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils,std::tuple<winrt::Windows::Internal::Shell::NetworkConnectionUtils>>::producers_base<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils,std::tuple<winrt::Windows::Internal::Shell::NetworkConnectionUtils>>(
    v2 + 2,
    v3,
    (__int64)(v2 + 2));
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>(v2 + 1, 1LL);
  v2[3] = 0LL;
  v2[4] = 0LL;
  v2[5] = 0LL;
  v2[6] = 0LL;
  v2[7] = 0LL;
  *v2 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::NetworkConnectionUtils>::`vftable';
  result = a1;
  *a1 = v5;
  return result;
}
