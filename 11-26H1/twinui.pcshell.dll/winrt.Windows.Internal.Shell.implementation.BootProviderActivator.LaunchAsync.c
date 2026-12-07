/*
 * XREFs of ?LaunchAsync@BootProviderActivator@implementation@Shell@Internal@Windows@winrt@@UEAA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchBootToCloudAsync@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AU?$IAsyncOperation@_N@Foundation@56@AEBURemoteDesktopProviderInfo@3456@@Z
 */

_QWORD *__fastcall winrt::Windows::Internal::Shell::implementation::BootProviderActivator::LaunchAsync(
        __int64 a1,
        _QWORD *a2,
        __int64 **a3)
{
  winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::LaunchBootToCloudAsync(a2, a3);
  return a2;
}
