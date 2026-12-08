/*
 * XREFs of ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VXamlAltTabViewHost@@V1@AEBUXamlViewHostInitializeArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVXamlAltTabViewHost@@AEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$as@UISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@6@$0A@@impl@winrt@@YA?AUISwitchItemDataSource@Multitasking@ComposableShell@Internal@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$convert_from_abi@UIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@@wil@@YA?AUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$convert_from_abi@UIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@@wil@@YA?AUIVirtualDesktopDataSource@Multitasking@ComposableShell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$make_unique@VCachedDataSource@@AEB_NAEA_NPEAUIAppViewDataSourceAdapter@@AEAUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@AEAUIVirtualDesktopDataSource@45678@$0A@@std@@YA?AV?$unique_ptr@VCachedDataSource@@U?$default_delete@VCachedDataSource@@@std@@@0@AEB_NAEA_N$$QEAPEAUIAppViewDataSourceAdapter@@AEAUIVirtualDesktopController@Multitasking@ComposableShell@Internal@Windows@winrt@@AEAUIVirtualDesktopDataSource@45678@@Z
 *     ??$WindowTabHostAltTabInvoked@I@WindowTabHostTelemetry@@SAX$$QEAI@Z
 *     ??0DesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@QE$AAA@XZ
 *     ??0XamlAltTabViewController@@QE$AAA@PEAUIAltTabViewHost@@PEAUIAppViewDataSourceAdapter@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewManager@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_AltTabShowTest@SwitcherTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCachedDataSource@@U?$default_delete@VCachedDataSource@@@std@@@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R?$default_delete@VCachedDataSource@@@std@@QEBAXPEAVCachedDataSource@@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?AppViewDataSourceAdapter_CreateInstance@@YAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIInspectable@@4PEAPEAUIAppViewDataSourceAdapter@@@Z
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsTaskGroupSettingEnabled@@YA_NPEAUIImmersiveSettingsCache@@@Z
 *     ?Release@?$merged_data@U_tip_AltTabShowTest@SwitcherTip@@U12@@details@tip2@@AEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIImmersiveAppCrusher@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Result@?$consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs@UIDismissShellViewRequestedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?start_and_watch_errors@?$tip_test@V?$merged_data@U_tip_AltTabShowTest@SwitcherTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_AltTabShowTest@SwitcherTip@@U12@@details@tip2@@@2@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall XamlAltTabViewHost::RuntimeClassInitialize(
        XamlAltTabViewHost *this,
        const struct XamlViewHostInitializeArgs *a2)
{
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rax
  int inited; // eax
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  int v10; // eax
  char v11; // r15
  unsigned __int8 v12; // al
  __int64 v13; // rdx
  char v14; // r8
  int v15; // edi
  struct IUnknown *v16; // rbx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  void **v21; // r9
  CachedDataSource *v22; // rdi
  int Instance; // eax
  struct IUnknown *v24; // rdx
  winrt *v25; // rax
  char v26; // di
  __int64 v27; // rcx
  struct IUnknown *v28; // rdx
  winrt *v29; // rax
  __int64 v30; // rcx
  char v31; // bl
  char v32; // bl
  CachedDataSource **v33; // rax
  CachedDataSource *v34; // rcx
  CachedDataSource *v35; // rdx
  __int64 (__fastcall ***v36)(_QWORD, void *, __int64 *); // rdx
  __int64 v37; // rdi
  __int64 *v38; // rbx
  int v40; // [rsp+20h] [rbp-69h]
  struct IAppViewDataSourceAdapter *v41; // [rsp+40h] [rbp-49h] BYREF
  __int64 v42; // [rsp+48h] [rbp-41h] BYREF
  CachedDataSource *v43; // [rsp+50h] [rbp-39h] BYREF
  __int64 v44; // [rsp+58h] [rbp-31h] BYREF
  _BYTE v45[8]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v46[8]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v47[48]; // [rsp+70h] [rbp-19h] BYREF
  volatile signed __int32 *v48; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  struct IUnknown v50; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v51; // [rsp+100h] [rbp+77h] BYREF
  struct IAppViewDataSourceAdapter *v52; // [rsp+108h] [rbp+7Fh] BYREF

  v50.lpVtbl = 0LL;
  tip2::tip_test<tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>>::start_and_watch_errors(
    (volatile signed __int32 **)&v50,
    (__int64)v46);
  wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>,wil::err_returncode_policy>((volatile signed __int32 **)&v50);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 64);
  v5 = v48;
  *((_QWORD *)this + 64) = v48;
  if ( v5 )
  {
    _InterlockedIncrement(v5 + 70);
  }
  if ( v4 )
  {
    tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>::Release(v4);
  }
  wil::com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SwitcherTip::_tip_AltTabShowTest,SwitcherTip::_tip_AltTabShowTest>,wil::err_returncode_policy>(&v48);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v47);
  inited = CObjectWithThreadUseDetection::InitApartmentId((XamlAltTabViewHost *)((char *)this + 24));
  if ( inited < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      273LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
      (const char *)(unsigned int)inited,
      v40);
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 10, *(_QWORD *)a2);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 11, *((_QWORD *)a2 + 5));
  v7 = *((_QWORD *)a2 + 16);
  v8 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = v7;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 66, *((_QWORD *)a2 + 14));
  v9 = *((_QWORD *)a2 + 15);
  LODWORD(v50.lpVtbl) = 1;
  v10 = (*(__int64 (__fastcall **)(__int64, __int64, struct IUnknown *))(*(_QWORD *)v9 + 32LL))(v9, 9LL, &v50);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      506LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
      (const char *)(unsigned int)v10,
      v40);
  }
  v11 = LODWORD(v50.lpVtbl) != 0;
  LOBYTE(v51) = LODWORD(v50.lpVtbl) != 0;
  v12 = IsTaskGroupSettingEnabled(*((struct IImmersiveSettingsCache **)a2 + 15));
  v15 = v12;
  LOBYTE(v50.lpVtbl) = v12;
  v16 = (struct IUnknown *)XamlAltTabViewHost::s_cachedDataSource;
  if ( !XamlAltTabViewHost::s_cachedDataSource
    || v11 != *((_BYTE *)XamlAltTabViewHost::s_cachedDataSource + 8)
    || v12 != *((_BYTE *)XamlAltTabViewHost::s_cachedDataSource + 9) )
  {
    v52 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
      1u,
      v14);
    v17 = 4 * v15 + 11;
    wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)&v52);
    v22 = (CachedDataSource *)Windows::Internal::Shell::Multitasking::Desktop::DesktopThumbnailDevice::DesktopThumbnailDevice(
                                v19,
                                v18,
                                v20,
                                v21);
    v43 = v22;
    Instance = AppViewDataSourceAdapter_CreateInstance(v17, *((_QWORD *)a2 + 2), 0LL, *((_QWORD *)a2 + 17));
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        304LL,
        (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlalttabviewhost.cpp",
        (const char *)(unsigned int)Instance,
        (int)v22);
    }
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((struct IUnknown *)v22);
    v24 = (struct IUnknown *)*((_QWORD *)a2 + 10);
    if ( v24 )
    {
      v25 = wil::convert_from_abi<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource>(
              (winrt *)&v41,
              v24);
      v26 = 1;
      v27 = *(_QWORD *)v25;
    }
    else
    {
      v25 = (winrt *)&v42;
      v26 = 2;
      v27 = 0LL;
    }
    *(_QWORD *)v25 = 0LL;
    v44 = v27;
    if ( (v26 & 2) != 0 )
    {
      v26 &= ~2u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v42);
    }
    if ( (v26 & 1) != 0 )
    {
      v26 &= ~1u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v41);
    }
    v28 = (struct IUnknown *)*((_QWORD *)a2 + 11);
    if ( v28 )
    {
      v29 = wil::convert_from_abi<winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController>(
              (winrt *)v45,
              v28);
      v30 = *(_QWORD *)v29;
      v31 = 4;
    }
    else
    {
      v29 = (winrt *)&v41;
      v30 = 0LL;
      v31 = 8;
    }
    v32 = v26 | v31;
    *(_QWORD *)v29 = 0LL;
    v42 = v30;
    if ( (v32 & 8) != 0 )
    {
      v32 &= ~8u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v41);
    }
    if ( (v32 & 4) != 0 )
    {
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v45);
    }
    v41 = v52;
    v33 = std::make_unique<CachedDataSource,bool const &,bool &,IAppViewDataSourceAdapter *,winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController &,winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource &,0>(
            &v43,
            (char *)&v51,
            (char *)&v50,
            &v41,
            (struct winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopController *)&v42,
            (struct winrt::Windows::Internal::ComposableShell::Multitasking::IVirtualDesktopDataSource *)&v44);
    v34 = *v33;
    *v33 = 0LL;
    v35 = XamlAltTabViewHost::s_cachedDataSource;
    XamlAltTabViewHost::s_cachedDataSource = v34;
    if ( v35 )
    {
      std::default_delete<CachedDataSource>::operator()((__int64)v34, v35);
    }
    std::unique_ptr<CachedDataSource>::~unique_ptr<CachedDataSource>(&v43);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v42);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v44);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v52);
    v16 = (struct IUnknown *)XamlAltTabViewHost::s_cachedDataSource;
  }
  if ( v16[4].lpVtbl )
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IDismissShellViewRequestedEventArgs<winrt::WindowsUdk::UI::Shell::IDismissShellViewRequestedEventArgs>::Result(
      v16 + 4,
      v13);
  }
  (*((void (__fastcall **)(IUnknownVtbl *, _QWORD))v16->lpVtbl->QueryInterface + 8))(v16->lpVtbl, 0LL);
  v36 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*((_QWORD *)XamlAltTabViewHost::s_cachedDataSource + 4);
  if ( v36 )
  {
    winrt::impl::as<winrt::Windows::Internal::ComposableShell::Multitasking::ISwitchItemDataSource,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v50,
      v36);
  }
  else
  {
    v50.lpVtbl = (IUnknownVtbl *)*((_QWORD *)XamlAltTabViewHost::s_cachedDataSource + 5);
    Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&v50);
  }
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 19, &v50);
  if ( v50.lpVtbl )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v50);
  }
  v37 = *(_QWORD *)XamlAltTabViewHost::s_cachedDataSource;
  v51 = v37;
  if ( v37 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
  }
  LODWORD(v50.lpVtbl) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 72LL))(v37);
  WindowTabHostTelemetry::WindowTabHostAltTabInvoked<unsigned int>((int *)&v50);
  v50.lpVtbl = (IUnknownVtbl *)Platform::Details::Heap::Allocate(128LL, 360LL);
  v38 = XamlAltTabViewController::XamlAltTabViewController(
          (__int64 *)v50.lpVtbl,
          (__int64)this,
          v37,
          *((_QWORD *)a2 + 3),
          *((_QWORD *)a2 + 4),
          *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 10));
  v50.lpVtbl = (IUnknownVtbl *)v38;
  __abi_winrt_ptr_assign((_QWORD *)this + 17, (__int64)v38);
  __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>((struct IUnknown *)v38);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
  return 0LL;
}
