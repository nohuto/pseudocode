/*
 * XREFs of ??$make@URemoteSystemStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEBUhstring@6@W4CloudPCState@3456@@winrt@@YA?A_PAEBUhstring@0@$$QEAW4CloudPCState@Shell@Internal@Windows@0@@Z
 * Callers:
 *     ?SetPhysicalDeviceAccessState@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXXZ
 *     ?UpdateModifiedPropertiesAndNotify@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowId@UI@56@AEBURemoteSystem@RemoteSystemData@@_N@Z
 * Callees:
 *     ??0RemoteSystemStateChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@QEAA@AEBUhstring@5@AEBW4CloudPCState@2345@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::make<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs,winrt::hstring const &,enum winrt::Windows::Internal::Shell::CloudPCState>(
        _QWORD *a1,
        const struct winrt::hstring *a2,
        const enum winrt::Windows::Internal::Shell::CloudPCState *a3)
{
  winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs *v7; // [rsp+40h] [rbp+8h]

  v7 = (winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs *)operator new(40LL);
  winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs::RemoteSystemStateChangedEventArgs(
    v7,
    a2,
    a3);
  *(_QWORD *)v7 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::implementation::RemoteSystemStateChangedEventArgs>::`vftable';
  *a1 = (char *)v7 + 16;
  return a1;
}
