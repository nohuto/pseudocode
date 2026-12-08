/*
 * XREFs of ?FindAllTileNotifications@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 * Callers:
 *     ?TileStoreChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUITileStore@Tiles@456@AEBUITileStoreChangedEventArgs@8456@@Z
 *     winrt::Windows::Internal::Shell::implementation::WindowTabHost::InitializeDataAsync$_ResumeCoro$1
 * Callees:
 *     ??$WindowTabHostFoundPinnedSites@AEAI@WindowTabHostTelemetry@@SAXAEAI@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowTabHostTileNotificationResilience@@@details@wil@@QEAA_NXZ
 *     ?ApplicationUserModelId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?Clipboard@?$consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics@UIKnownOnScreenInputUriSchemesStatics@OnScreenInput@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?EnsureTileRemoved@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUITileNotification@Tiles@456@@Z
 *     ?FindTileNotifications@?$consume_Windows_Internal_Tiles_ITileStore@UITileStore@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@_JAEBUTileQueryFilter@Tiles@Internal@Windows@3@@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?put_abi@winrt@@YAPEAPEAXAEAUIUnknown@Foundation@Windows@1@@Z
 *     ?WindowTabHostNewPinnedSite@WindowTabHostTelemetry@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::FindAllTileNotifications(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this)
{
  unsigned int v2; // r12d
  struct IUnknown *TileNotifications; // rax
  const char *v4; // r9
  struct IUnknown *v5; // rax
  int v6; // r14d
  unsigned int v7; // r15d
  __int64 v8; // rbx
  signed int v9; // eax
  struct IUnknown *v10; // rdx
  __int64 v11; // rcx
  int v12; // r12d
  __int64 (__fastcall *v13)(__int64, _QWORD, void **); // rdi
  void **v14; // rax
  signed int v15; // eax
  signed int v16; // eax
  __int64 *v17; // rax
  int NetworkConnectivityLevel; // edi
  __int64 **v19; // rax
  volatile signed __int32 *v20; // [rsp+20h] [rbp-78h] BYREF
  __int64 *v21; // [rsp+28h] [rbp-70h] BYREF
  __int64 v22; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-60h] BYREF
  __int128 v24; // [rsp+40h] [rbp-58h]
  signed int v25; // [rsp+50h] [rbp-48h] BYREF
  __int64 v26; // [rsp+58h] [rbp-40h] BYREF
  __int64 v27; // [rsp+60h] [rbp-38h] BYREF
  const winrt::hresult_error *v28; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v30; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v31; // [rsp+B0h] [rbp+18h] BYREF
  signed int v32; // [rsp+B8h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(v31) = 0;
  v22 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowTabHostTileNotificationResilience>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowTabHostTileNotificationResilience>::GetImpl'::`2'::impl) )
  {
    try
    {
      v30 = 0LL;
      TileNotifications = (struct IUnknown *)winrt::impl::consume_Windows_Internal_Tiles_ITileStore<winrt::Windows::Internal::Tiles::ITileStore>::FindTileNotifications(
                                               (__int64 **)this + 54,
                                               &v31,
                                               *((_QWORD *)this + 56),
                                               &v30);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v22, TileNotifications);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
    }
    catch ( const winrt::hresult_error *v28 )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1A9,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
        v4);
      LODWORD(v30) = *((_DWORD *)v28 + 3);
      WindowTabHostTelemetry::WindowTabHostFindTileNotificationsFailed<winrt::hresult>((int *)&v30);
      goto LABEL_21;
    }
  }
  else
  {
    v30 = 0LL;
    v5 = (struct IUnknown *)winrt::impl::consume_Windows_Internal_Tiles_ITileStore<winrt::Windows::Internal::Tiles::ITileStore>::FindTileNotifications(
                              (__int64 **)this + 54,
                              &v31,
                              *((_QWORD *)this + 56),
                              &v30);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v22, v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v30);
  }
  v6 = 0;
  v7 = 0;
  LODWORD(v30) = 0;
  v23 = 0;
  v24 = 0LL;
  v8 = v22;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v22 + 56LL))(v22, &v30);
  winrt::check_hresult((signed int *)&v31, v9, &v23);
  while ( v7 != (_DWORD)v30 )
  {
    v21 = 0LL;
    v12 = v2 | 2;
    LODWORD(v31) = v12;
    v23 = 0;
    v24 = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v8 + 48LL);
    v14 = winrt::put_abi((winrt *)&v21, v10);
    v15 = v13(v8, v7, v14);
    winrt::check_hresult(&v32, v15, &v23);
    v2 = v12 & 0xFFFFFFFC | 1;
    LODWORD(v31) = 0;
    v23 = 0;
    v24 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v21 + 64))(v21, &v31);
    winrt::check_hresult(&v25, v16, &v23);
    if ( (_DWORD)v31 == 1 )
    {
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::EnsureTileRemoved(
        (RTL_SRWLOCK *)this,
        (const struct winrt::Windows::Internal::Tiles::ITileNotification *)&v21);
    }
    else if ( !(_DWORD)v31 )
    {
      v17 = winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Clipboard(
              &v21,
              &v26);
      NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(v17);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
      if ( NetworkConnectivityLevel == 1 )
      {
        v19 = (__int64 **)winrt::impl::consume_WindowsUdk_ApplicationModel_OnScreenInput_IKnownOnScreenInputUriSchemesStatics<winrt::WindowsUdk::ApplicationModel::OnScreenInput::IKnownOnScreenInputUriSchemesStatics>::Clipboard(
                            &v21,
                            &v27);
        winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::ApplicationUserModelId(
          v19,
          &v20);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v27);
        if ( winrt::operator==((__int64)&v20, (__int64)L"Microsoft.MicrosoftEdge.Stable_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64)&v20, (__int64)L"Microsoft.MicrosoftEdge.Beta_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64)&v20, (__int64)L"Microsoft.MicrosoftEdge.Dev_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64)&v20, (__int64)L"Microsoft.MicrosoftEdge.Canary_8wekyb3d8bbwe!App")
          || winrt::operator==((__int64)&v20, (__int64)L"Microsoft.MicrosoftEdge.Internal_8wekyb3d8bbwe!App") )
        {
          ++v6;
        }
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v20);
      }
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
    ++v7;
  }
  LODWORD(v30) = v6;
  if ( *((_BYTE *)this + 872) )
  {
    WindowTabHostTelemetry::WindowTabHostFoundPinnedSites<unsigned int &>((int *)&v30);
    *((_BYTE *)this + 872) = 0;
  }
  else if ( v6 )
  {
    WindowTabHostTelemetry::WindowTabHostNewPinnedSite(v11);
  }
LABEL_21:
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
}
