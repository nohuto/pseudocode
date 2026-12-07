/*
 * XREFs of ?CreateXamlHost@SharedDesktopBackgroundVisualHost@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?XamlHostThreadProc@SharedDesktopBackgroundVisualHost@@AEAAKXZ
 * Callees:
 *     ??$?0V_lambda_1e665c2f537151106135e4ced3cce63b_@@@RoutedEventHandler@Xaml@UI@Windows@winrt@@QEAA@V_lambda_1e665c2f537151106135e4ced3cce63b_@@@Z
 *     ??$call@P6A?AUColor@UI@Windows@winrt@@AEBUIColorsStatics@234@@Z@?$factory_cache_entry@UColors@UI@Windows@winrt@@UIColorsStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUColor@UI@Windows@2@AEBUIColorsStatics@452@@Z@Z
 *     ??0?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0_lambda_2a327ee47ed75e02b1e43d19de60d1c4_@@QEAA@AEBQEAVJointResize@@AEBQ81@EAAJPEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@3456@@Z@Z
 *     ??0Grid@Controls@Xaml@UI@Windows@winrt@@QEAA@XZ
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0SolidColorBrush@Media@Xaml@UI@Windows@winrt@@QEAA@AEBUColor@345@@Z
 *     ??0XamlExplorerHostChildWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@_KAEBUhstring@6@@Z
 *     ??1?$event_revoker@UIDesktopVisualExtension@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDesktopVisualExtension@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BGA@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIFrameworkElement@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIFrameworkElement@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BBGA@AA@impl@winrt@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1CreateXamlHost@SharedVisualHostProvider@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$event_revoker@UIFrameworkElement@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIFrameworkElement@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BBGA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Background@?$consume_Windows_UI_Xaml_Controls_IPanel@UGrid@Controls@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUBrush@Media@Xaml@UI@Windows@3@@Z
 *     ?Current@XamlApplication@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AU123456@XZ
 *     ?Green@?$consume_Windows_UI_IColorsStatics@UIColorsStatics@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InitializeForCurrentThread@WindowsXamlManager@Hosting@Xaml@UI@Windows@winrt@@SA@XZ
 *     ?Loaded@?$consume_Windows_UI_Xaml_IFrameworkElement@UGrid@Controls@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBURoutedEventHandler@Xaml@UI@Windows@3@@Z
 *     ?OnSearchActivated@?$consume_Windows_UI_Xaml_IApplicationOverrides@UIApplicationOverrides@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUSearchActivatedEventArgs@Activation@ApplicationModel@Windows@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@CreateXamlHost@SharedVisualHostProvider@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VSharedVisualHostProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall SharedDesktopBackgroundVisualHost::CreateXamlHost(
        SharedDesktopBackgroundVisualHost *this,
        __int64 a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rax
  winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow *v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  void (__fastcall ***v9)(_QWORD, void *, int *); // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 *v12; // rax
  __int64 v13; // rdx
  const char *v14; // r9
  __int64 result; // rax
  int v16[2]; // [rsp+20h] [rbp-228h] BYREF
  void (__fastcall ***v17)(_QWORD, __int64 *, __int64 *); // [rsp+28h] [rbp-220h] BYREF
  void (__fastcall ***v18)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-218h] BYREF
  void (__fastcall ***v19)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp-210h] BYREF
  void (__fastcall ***v20[2])(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void *, __int64 *); // [rsp+40h] [rbp-208h] BYREF
  __int128 v21; // [rsp+50h] [rbp-1F8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-1E8h] BYREF
  __int128 v23; // [rsp+68h] [rbp-1E0h] BYREF
  __int64 v24[3]; // [rsp+78h] [rbp-1D0h] BYREF
  __int128 v25; // [rsp+90h] [rbp-1B8h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-1A8h]
  _BYTE v27[32]; // [rsp+B0h] [rbp-198h] BYREF
  int v28[4]; // [rsp+D0h] [rbp-178h] BYREF
  volatile signed __int32 *v29[42]; // [rsp+E0h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"CreateXamlHost");
  v29[0] = (volatile signed __int32 *)&SharedVisualHostProvider::CreateXamlHost::`vftable';
  SharedVisualHostProvider::CreateXamlHost::StartActivity((SharedVisualHostProvider::CreateXamlHost *)v29);
  try
  {
    v19 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    *(_OWORD *)v24 = 0LL;
    v4 = winrt::Windows::Internal::Shell::XamlExplorerHost::XamlApplication::Current(v20);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v19, v4);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v20);
    v5 = winrt::Windows::UI::Xaml::Hosting::WindowsXamlManager::InitializeForCurrentThread(v20);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v18, v5);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v20);
    if ( v19 && v18 )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v27, &pvData);
      v6 = (winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow *)operator new(120LL);
      *(_QWORD *)&v21 = v6;
      winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow::XamlExplorerHostChildWindow(
        v6,
        a2,
        (const struct winrt::hstring *)v27);
      *(_QWORD *)v6 = &winrt::impl::heap_implements<winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlExplorerHostChildWindow>::`vftable';
      *(_QWORD *)v16 = ((unsigned __int64)v6 + 16) & -(__int64)(v6 != 0LL);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v17, (__int64 *)v16);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v16);
      winrt::Windows::UI::Xaml::Controls::Grid::Grid((winrt::Windows::UI::Xaml::Controls::Grid *)v20);
      if ( *((_BYTE *)this + 320) )
      {
        *(_QWORD *)&v25 = &qword_18092FC38;
        _InterlockedIncrement64(&qword_18092FC38);
        if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics> )
        {
          winrt::impl::consume_Windows_UI_IColorsStatics<winrt::Windows::UI::IColorsStatics>::Green(
            &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics>,
            v28);
          v8 = v28[0];
          _InterlockedDecrement64(&qword_18092FC38);
        }
        else
        {
          _InterlockedDecrement64(&qword_18092FC38);
          *(_QWORD *)&v25 = _lambda_d7b00691c3c9723fe1824ae9cb58901d_::_lambda_invoker_cdecl_;
          v8 = *winrt::impl::factory_cache_entry<winrt::Windows::UI::Colors,winrt::Windows::UI::IColorsStatics>::call<winrt::Windows::UI::Color (*)(winrt::Windows::UI::IColorsStatics const &)>(
                  v7,
                  v28,
                  (__int64 (__fastcall **)(__int64 *))&v25);
        }
        v16[0] = v8;
        v9 = *(void (__fastcall ****)(_QWORD, void *, int *))winrt::Windows::UI::Xaml::Media::SolidColorBrush::SolidColorBrush(
                                                               (winrt::Windows::UI::Xaml::Media::SolidColorBrush *)&v21,
                                                               (const struct winrt::Windows::UI::Color *)v16);
        *(_QWORD *)v28 = 0LL;
        if ( v9 )
        {
          (**v9)(v9, &winrt::impl::guid_v<winrt::Windows::UI::Xaml::Media::IBrush>, v28);
        }
        winrt::impl::consume_Windows_UI_Xaml_Controls_IPanel<winrt::Windows::UI::Xaml::Controls::Grid>::Background(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v20,
          v28);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v28);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
      }
      winrt::impl::consume_Windows_UI_Xaml_IApplicationOverrides<winrt::Windows::UI::Xaml::IApplicationOverrides>::OnSearchActivated(
        (__int64 *)&v17,
        (__int64 *)v20);
      *(_QWORD *)&v21 = SharedDesktopBackgroundVisualHost::_OnXamlContentLoaded;
      DWORD2(v21) = 0;
      v25 = v21;
      *(_QWORD *)&v21 = this;
      v10 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_(
              (__int64)v27,
              &v21,
              &v25);
      v25 = *(_OWORD *)v10;
      v26 = *(_QWORD *)(v10 + 16);
      winrt::Windows::UI::Xaml::RoutedEventHandler::RoutedEventHandler(v16, &v25);
      v12 = (__int64 *)winrt::impl::consume_Windows_UI_Xaml_IFrameworkElement<winrt::Windows::UI::Xaml::Controls::Grid>::Loaded(
                         v20,
                         (void (__fastcall ***)(_QWORD, const char *, __int64 *))&v21,
                         v11,
                         v16);
      __4__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)&v23,
        v12);
      __1__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v21);
      if ( *(_QWORD *)v16 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v16);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v20);
    }
    *(_QWORD *)&v21 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v19, &v21) )
    {
      v13 = 662LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\themecoordinator\\lib\\shareddesktopbackgroundvisualhost.cpp",
        (const char *)0x8007000ELL);
      __1__event_revoker_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BGA_AA_impl_winrt__QEAA_XZ(v24);
      __1__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v23);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
      SharedVisualHostProvider::CreateXamlHost::~CreateXamlHost(v29);
      return 2147942414LL;
    }
    *(_QWORD *)&v21 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v18, &v21) )
    {
      v13 = 663LL;
      goto LABEL_16;
    }
    *(_QWORD *)&v21 = 0LL;
    if ( winrt::Windows::Foundation::operator==(&v17, &v21) )
    {
      v13 = 664LL;
      goto LABEL_16;
    }
    wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v21, (RTL_SRWLOCK *)this + 22);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 35, (__int64 *)&v17);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 36, (__int64 *)&v19);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 37, (__int64 *)&v18);
    __4__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)this + 41,
      (__int64 *)&v23);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v21);
    wil::ActivityBase<SharedVisualHostProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v29);
    __1__event_revoker_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BGA_AA_impl_winrt__QEAA_XZ(v24);
    __1__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
    SharedVisualHostProvider::CreateXamlHost::~CreateXamlHost(v29);
    result = 0LL;
  }
  catch ( ... )
  {
    v16[0] = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0x293,
               (__int64)"pcshell\\twinui\\themecoordinator\\lib\\shareddesktopbackgroundvisualhost.cpp",
               v14);
    __1__event_revoker_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIDesktopVisualExtension_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BGA_AA_impl_winrt__QEAA_XZ(v24);
    __1__event_revoker_UIFrameworkElement_Xaml_UI_Windows_winrt___MP8type___abi_UIFrameworkElement_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BBGA_AA_impl_winrt__QEAA_XZ((__int64 *)&v23);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v19);
    SharedVisualHostProvider::CreateXamlHost::~CreateXamlHost(v29);
    return (unsigned int)v16[0];
  }
  return result;
}
