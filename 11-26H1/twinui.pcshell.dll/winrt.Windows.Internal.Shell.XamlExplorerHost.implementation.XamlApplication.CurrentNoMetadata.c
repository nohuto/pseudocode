/*
 * XREFs of ?CurrentNoMetadata@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU134567@XZ
 * Callers:
 *     ?CreateInstance@?$produce@UXamlExplorerHostChildWindow@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlExplorerHostChildWindowFactory2@34567@@impl@winrt@@UEAAH_K0IPEAXPEAPEAX@Z
 * Callees:
 *     ??$as@UIXamlApplicationStatics@XamlExplorerHost@Shell@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUIXamlApplicationStatics@XamlExplorerHost@Shell@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$make@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::CurrentNoMetadata(
        _QWORD *a1)
{
  __int64 *v2; // rax
  signed int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  _QWORD *v6; // [rsp+28h] [rbp-38h] BYREF
  signed int v7; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v8; // [rsp+38h] [rbp-28h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-10h] BYREF

  v6 = a1;
  v2 = winrt::make<winrt::Windows::Internal::Shell::XamlExplorerHost::factory_implementation::XamlApplication,>((__int64 *)&v6);
  winrt::impl::as<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlApplicationStatics,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v5,
    (__int64 (__fastcall ***)(_QWORD, __int64 *, _QWORD **))*v2);
  v10 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 56LL))(v5, &v10);
  winrt::check_hresult(&v7, v3, &v8);
  *a1 = v10;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v5);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v6);
  return a1;
}
