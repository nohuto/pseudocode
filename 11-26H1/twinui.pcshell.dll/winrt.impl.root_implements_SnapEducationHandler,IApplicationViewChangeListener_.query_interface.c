/*
 * XREFs of ?query_interface@?$root_implements@VSnapEducationHandler@@UIApplicationViewChangeListener@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@?$implements@VSnapEducationHandler@@UIApplicationViewChangeListener@@@winrt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?AddRef@?$root_implements@URemoteDesktopProviderInfo@implementation@Shell@Internal@Windows@winrt@@U13456@@impl@winrt@@QEAAIXZ
 *     ?query_interface_common@?$root_implements@VSnapLayoutProvider@@UIInspectable@@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 */

__int64 __fastcall winrt::impl::root_implements<SnapEducationHandler,IApplicationViewChangeListener>::query_interface(
        volatile signed __int64 *a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v3; // r10

  v3 = (unsigned __int64)(a1 - 1) & -(__int64)(a1 != 0LL);
  if ( *a2 == winrt::impl::guid_v<IApplicationViewChangeListener> && a2[1] == 0x5C48281337B642A9LL )
  {
    *a3 = v3;
    if ( v3 )
    {
      winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::RemoteDesktopProviderInfo,winrt::Windows::Internal::Shell::RemoteDesktopProviderInfo>::AddRef((__int64)a1);
      return 0LL;
    }
  }
  else
  {
    *a3 = 0LL;
  }
  return winrt::impl::root_implements<SnapLayoutProvider,IInspectable>::query_interface_common(a1, a2, a3);
}
