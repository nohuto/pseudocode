/*
 * XREFs of ?GetMicrosoftResourceManager@?$consume_Windows_ApplicationModel_Resources_Core_Internal_ISystemResourceManagerStatics@UISystemResourceManagerStatics@Internal@Core@Resources@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_fbc83b1fe666e9204d492b54b5fecab0_@@CA@AEBUIXamlExtensionsStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?Current@Application@Xaml@UI@Microsoft@winrt@@SA@XZ
 *     ?Current@Window@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?Current@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU123456@XZ
 *     ?Current@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA@XZ
 *     ?Current@XamlApplication_WASDK@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU1234567@XZ
 *     ?Current@XamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@XZ
 *     ?GetForCurrentThread@CoreWindow@Core@UI@Windows@winrt@@SA@XZ
 *     ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ
 *     ?InitializeForCurrentThread@WindowsXamlManager@Hosting@Xaml@UI@Microsoft@winrt@@SA@XZ
 *     ?InitializeForCurrentThread@WindowsXamlManager@Hosting@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?OnDeviceAdded@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUDeviceWatcher@Enumeration@Devices@56@AEBUDeviceInformation@8956@@Z
 *     ?ThreadProc@WindowsXamlManagerThread@@SAKPEAX@Z
 *     ?XamlContent@XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEBA?AUIInspectable@Foundation@67@XZ
 *     ?XamlContent@XamlExplorerHostChildWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEBA?AUIInspectable@Foundation@67@XZ
 *     ?XamlContent@XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AUIInspectable@Foundation@67@XZ
 *     ?XamlContent@XamlExplorerHostWindow_WASDK@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AUIInspectable@Foundation@67@XZ
 *     _anonymous_namespace_::TryGetPackagedAppDisplayName
 *     _lambda_4c3f00df1550c08ca3a36d5763d73df3_::operator()
 *     _lambda_aa297103944b40500ac49b04ee807ad8_::operator()
 *     _lambda_d81cebd908bc953c0c32f92e43af8435_::operator()
 *     JointResize::TagViewWithLogoAsync$_ResumeCoro$1
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_Resources_Core_Internal_ISystemResourceManagerStatics<winrt::Windows::ApplicationModel::Resources::Core::Internal::ISystemResourceManagerStatics>::GetMicrosoftResourceManager(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  signed int v4; // eax
  _QWORD *result; // rax
  signed int v6; // [rsp+24h] [rbp-34h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h]
  _QWORD *v9; // [rsp+40h] [rbp-18h] BYREF

  v9 = a2;
  v2 = *a1;
  v9 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v2 + 48LL))(v2, &v9);
  winrt::check_hresult(&v6, v4, &v7);
  result = a2;
  *a2 = v9;
  return result;
}
