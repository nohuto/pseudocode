/*
 * XREFs of ?subscribe_to_services@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V_lambda_b2611106fbec30b7121fc45a813eabb5_@@@?$TypedEventHandler@UTileStore@Tiles@Internal@Windows@winrt@@UTileStoreChangedEventArgs@2345@@Foundation@Windows@winrt@@QEAA@V_lambda_b2611106fbec30b7121fc45a813eabb5_@@@Z
 *     ??$get_activation_factory@UWindowTabBroker@Shell@UI@Internal@Windows@winrt@@UIWindowTabBrokerStatics@23456@@winrt@@YA?A_PXZ
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVNPSMDesktopShellComponent@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVNPSMDesktopShellComponent@@@Z
 *     ??$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@SmartCookie@@QEAAJPEAUIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@Z
 *     ??$Register@UIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@SmartCookie@@QEAAJPEAUIVirtualDesktopNotificationService@@P81@EAAJPEAUIVirtualDesktopNotification@@PEAK@ZP81@EAAJK@ZPEAUWindowTabHost@implementation@Shell@Internal@Windows@winrt@@@Z
 *     ??0_lambda_2a327ee47ed75e02b1e43d19de60d1c4_@@QEAA@AEBQEAVJointResize@@AEBQ81@EAAJPEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@3456@@Z@Z
 *     ??0TileStore@Tiles@Internal@Windows@winrt@@QEAA@AEBUUser@System@34@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TileStoreChanged@?$consume_Windows_Internal_Tiles_ITileStore@UITileStore@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UTileStore@Tiles@Internal@Windows@winrt@@UTileStoreChangedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::subscribe_to_services(
        winrt::Windows::Internal::Shell::implementation::WindowTabHost *this,
        struct IServiceProvider *a2,
        void (__fastcall ***a3)(_QWORD, __int64 *, __int64 *))
{
  winrt::Windows::Internal::Shell::implementation::WindowTabHost *v4; // rsi
  char *v5; // r15
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // r12
  __int64 *v7; // rbx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // r12
  int v14; // eax
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  struct IUnknown *v20; // rax
  __int64 v21; // rax
  HRESULT (__cdecl *v22)(IServiceProvider *, const GUID *const, const IID *const, void **); // r12
  __int64 *v23; // rbx
  _QWORD *v24; // rcx
  int v25; // eax
  HRESULT (__cdecl *v26)(IServiceProvider *, const GUID *const, const IID *const, void **); // r15
  __int64 v27; // rcx
  __int64 *v28; // rax
  const char *v29; // r9
  _BYTE *v30; // rax
  int v31; // [rsp+20h] [rbp-88h]
  int v32; // [rsp+20h] [rbp-88h]
  __int128 v35; // [rsp+40h] [rbp-68h] BYREF
  __int64 v36; // [rsp+50h] [rbp-58h]
  _BYTE v37[72]; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  char *v41; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v42; // [rsp+C8h] [rbp+20h] BYREF

  try
  {
    v4 = this;
    v5 = (char *)this - 48;
    if ( !*((_DWORD *)this + 62) )
    {
      QueryService = a2->lpVtbl->QueryService;
      v7 = (__int64 *)((char *)this + 112);
      v8 = *((_QWORD *)this + 14);
      *v7 = 0LL;
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))QueryService)(
             a2,
             &unk_1807C7590,
             &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
             v7);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          36LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
          (const char *)(unsigned int)v9,
          v31);
      }
      v12 = SmartCookie::Register<IImmersiveSettingsCache,long (IImmersiveSettingsCache::*)(IImmersiveSettingsCacheNotification *,unsigned long *),long (IImmersiveSettingsCache::*)(unsigned long),winrt::Windows::Internal::Shell::implementation::WindowTabHost *>(
              (__int64)v4 + 128,
              *v7,
              v10,
              v11,
              (unsigned __int64)v5);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          41LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
          (const char *)(unsigned int)v12,
          v31);
      }
    }
    if ( !*((_DWORD *)v4 + 94) )
    {
      v13 = a2->lpVtbl->QueryService;
      if ( *((_QWORD *)v4 + 13) )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)v4 + 13);
      }
      v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v13)(
              a2,
              &IID_IClassicWindowManager,
              &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
              (char *)v4 + 104);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          46LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
          (const char *)(unsigned int)v14,
          v31);
      }
      v15 = a2->lpVtbl->QueryService;
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v4 + 15);
      v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v15)(
              a2,
              &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
              &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
              (char *)v4 + 120);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          47LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
          (const char *)(unsigned int)v16,
          v31);
      }
      v19 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),NPSMDesktopShellComponent *>(
              (__int64)v4 + 256,
              *((_QWORD *)v4 + 15),
              v17,
              v18,
              (__int64)v5);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          52LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
          (const char *)(unsigned int)v19,
          v32);
      }
    }
    if ( !*((_QWORD *)v4 + 49) )
    {
      v41 = 0LL;
      v20 = (struct IUnknown *)winrt::Windows::Internal::Tiles::TileStore::TileStore(
                                 (winrt::Windows::Internal::Tiles::TileStore *)&v42,
                                 (const struct winrt::Windows::System::User *)&v41);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)v4 + 48, v20);
      if ( v42 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v42);
      }
      if ( v41 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v41);
      }
      *(_QWORD *)&v35 = winrt::Windows::Internal::Shell::implementation::WindowTabHost::TileStoreChanged;
      DWORD2(v35) = 0;
      v41 = v5;
      v21 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_(
              (__int64)v37,
              &v41,
              &v35);
      v35 = *(_OWORD *)v21;
      v36 = *(_QWORD *)(v21 + 16);
      winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::TileStoreChangedEventArgs>::TypedEventHandler<winrt::Windows::Internal::Tiles::TileStore,winrt::Windows::Internal::Tiles::TileStoreChangedEventArgs>(
        &v41,
        &v35);
      *((_QWORD *)v4 + 49) = *winrt::impl::consume_Windows_Internal_Tiles_ITileStore<winrt::Windows::Internal::Tiles::ITileStore>::TileStoreChanged(
                                (__int64 **)v4 + 48,
                                &v42,
                                (__int64 *)&v41);
      if ( v41 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v41);
      }
    }
    if ( !*((_DWORD *)v4 + 136) )
    {
      v22 = a2->lpVtbl->QueryService;
      v23 = (__int64 *)((char *)v4 + 416);
      v24 = (_QWORD *)*((_QWORD *)v4 + 52);
      *((_QWORD *)v4 + 52) = 0LL;
      if ( v24 )
      {
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v24 + 16LL))(v24, *v24);
      }
      if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v22)(
             a2,
             &SID_VirtualDesktopNotificationService,
             &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
             (char *)v4 + 416) >= 0 )
      {
        if ( *v23 )
        {
          v25 = SmartCookie::Register<IVirtualDesktopNotificationService,long (IVirtualDesktopNotificationService::*)(IVirtualDesktopNotification *,unsigned long *),long (IVirtualDesktopNotificationService::*)(unsigned long),winrt::Windows::Internal::Shell::implementation::WindowTabHost *>(
                  (__int64)v4 + 424,
                  *v23,
                  (__int64)a3);
          if ( v25 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              70LL,
              (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
              (const char *)(unsigned int)v25,
              (int)v5);
          }
        }
        v26 = a2->lpVtbl->QueryService;
        v27 = *((_QWORD *)v4 + 51);
        *((_QWORD *)v4 + 51) = 0LL;
        if ( v27 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v26)(
          a2,
          &SID_VirtualDesktopManager,
          &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
          (char *)v4 + 408);
      }
    }
    v28 = winrt::get_activation_factory<winrt::Windows::Internal::UI::Shell::WindowTabBroker,winrt::Windows::Internal::UI::Shell::IWindowTabBrokerStatics>(
            (__int64 *)&v41,
            (__int64)a2,
            a3);
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)v4 + 12, (struct IUnknown *)v28);
    if ( v41 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v41);
    }
    v30 = (char *)v4 + 825;
    *((_BYTE *)v4 + 825) = 1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4F,
      (__int64)"pcshell\\twinui\\windowtabhost\\lib\\windowtabhost.cpp",
      v29);
    v30 = (char *)this + 825;
    v4 = this;
  }
  if ( !*v30 )
  {
    (*(void (__fastcall **)(winrt::Windows::Internal::Shell::implementation::WindowTabHost *, _QWORD))(*(_QWORD *)v4 + 56LL))(
      v4,
      0LL);
  }
}
