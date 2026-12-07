/*
 * XREFs of ?IsLocalSessionBluetoothCapable@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEBA_NXZ
 * Callers:
 *     ?get_IsLocalSessionBluetoothCapable@?$produce@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@UIRemoteSessionWindowManager@3456@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ?GetFactoryImplObj@implementation@Shell@Internal@Windows@winrt@@YA@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
char __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::IsLocalSessionBluetoothCapable(
        winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *this)
{
  __int64 v1; // rdx
  char v2; // bl
  __int64 v3; // r8
  _QWORD *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  v2 = *(_BYTE *)(*(_QWORD *)winrt::Windows::Internal::Shell::implementation::GetFactoryImplObj((winrt::Windows::Internal::Shell::implementation *)&v5)
                + 264LL);
  if ( v5 )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(
      &v5,
      v1,
      v3);
  }
  return v2;
}
