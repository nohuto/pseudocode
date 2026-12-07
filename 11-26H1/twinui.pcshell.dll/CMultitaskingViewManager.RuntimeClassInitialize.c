/*
 * XREFs of ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCMultitaskingViewManager@@V1@UMultitaskingViewManagerInitializeArgs@1@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewManager@@$$QEAUMultitaskingViewManagerInitializeArgs@3@@Z
 * Callees:
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$com_ptr@UIMultitaskingViewVisibilityNotification@@@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?add_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEBAXXZ
 *     ?AreVirtualDesktopsEnabled@@YA_NXZ
 *     ?DismissRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UDismissShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     ?Initialize@ForegroundStaging@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UShowShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@VCMultitaskingViewManager@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::make_TaskViewViewChangeNotificationProxy_IMultitaskingViewVisibilityService____lambda_dc2607754e001e0dc3a004d65aa5a9ed___
 *     winrt::make_VirtualDestopSwitcherViewChangeNotificationProxy_IMultitaskingViewVisibilityService____lambda_4947cc5562530a5e119976c0de6f80d3___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_6daa9864e3a60bb25737e1a0d14b42c1___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_809da4074b2def485a571e5b447a149a___
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CMultitaskingViewManager::RuntimeClassInitialize(
        CMultitaskingViewManager *this,
        const struct CMultitaskingViewManager::MultitaskingViewManagerInitializeArgs *a2)
{
  CObjectWithThreadUseDetection *v4; // rcx
  int inited; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // eax
  unsigned int v10; // ebx
  HRESULT Instance; // eax
  unsigned __int32 v12; // ebx
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int64 *v15; // rax
  volatile int *v16; // rdx
  CMultitaskingViewManager *v17; // rbx
  _DWORD *v18; // rax
  volatile int *v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 *v22; // rax
  volatile int *v23; // rdx
  _DWORD *v24; // rax
  volatile int *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 *v28; // rax
  __int64 (__fastcall ***v29)(_QWORD, GUID *, CMultitaskingViewManager **); // rsi
  __int64 (__fastcall *v30)(_QWORD, GUID *, CMultitaskingViewManager **); // rdi
  int v31; // eax
  volatile int *v32; // rdx
  __int64 *v33; // rax
  volatile int *v34; // rdx
  __int64 *v35; // rax
  __int64 *v36; // rax
  volatile int *v37; // rdx
  __int64 v38; // r8
  __int64 *v39; // rax
  volatile int *v40; // rdx
  __int64 v41; // r8
  __int64 *v42; // rax
  volatile int *v43; // rdx
  __int64 *v44; // rax
  volatile int *v45; // rdx
  volatile int *v46; // rdx
  int ppv; // [rsp+20h] [rbp-58h]
  CMultitaskingViewManager *v48; // [rsp+30h] [rbp-48h] BYREF
  CMultitaskingViewManager *v49; // [rsp+38h] [rbp-40h] BYREF
  CMultitaskingViewManager *v50; // [rsp+40h] [rbp-38h] BYREF
  __int64 v51[6]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  CMultitaskingViewManager **v53; // [rsp+80h] [rbp+8h] BYREF
  CMultitaskingViewManager *v54; // [rsp+90h] [rbp+18h] BYREF
  CMultitaskingViewManager *v55; // [rsp+98h] [rbp+20h] BYREF

  v4 = (CMultitaskingViewManager *)((char *)this + 40);
  try
  {
    inited = CObjectWithThreadUseDetection::InitApartmentId(v4);
    v6 = inited;
    if ( inited >= 0 )
    {
      v9 = ForegroundStaging::Initialize((CMultitaskingViewManager *)((char *)this + 320));
      v10 = v9;
      if ( v9 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
        Instance = CoCreateInstance(
                     &CLSID_SwitchThumbnailDeviceManager,
                     0LL,
                     1u,
                     &GUID_c08ee93c_e5a6_46f2_bdac_416ef1731a41,
                     (LPVOID *)this + 41);
        v12 = Instance;
        if ( Instance >= 0 )
        {
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 11, *(_QWORD *)a2);
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 12, *((_QWORD *)a2 + 1));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 13, *((_QWORD *)a2 + 2));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 14, *((_QWORD *)a2 + 3));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 15, *((_QWORD *)a2 + 4));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 16, *((_QWORD *)a2 + 5));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 17, *((_QWORD *)a2 + 6));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 18, *((_QWORD *)a2 + 7));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 19, *((_QWORD *)a2 + 8));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 20, *((_QWORD *)a2 + 9));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 21, *((_QWORD *)a2 + 10));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 22, *((_QWORD *)a2 + 11));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 23, *((_QWORD *)a2 + 12));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 24, *((_QWORD *)a2 + 13));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 25, *((_QWORD *)a2 + 14));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 27, *((_QWORD *)a2 + 16));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 28, *((_QWORD *)a2 + 18));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 29, *((_QWORD *)a2 + 19));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 30, *((_QWORD *)a2 + 17));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 32, *((_QWORD *)a2 + 21));
          Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 31, *((_QWORD *)a2 + 20));
          v13 = *((_QWORD *)a2 + 22);
          if ( *((_QWORD *)this + 33) != v13 )
          {
            if ( v13 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v13 + 8LL))(*((_QWORD *)a2 + 22));
            }
            v14 = *((_QWORD *)this + 33);
            *((_QWORD *)this + 33) = v13;
            if ( v14 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
            (__int64 *)this + 34,
            *((_QWORD *)a2 + 23));
          LODWORD(v53) = 3;
          v15 = (__int64 *)winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
                             (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)&v55,
                             (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v53);
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 43, v15);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v55);
          v17 = 0LL;
          v55 = 0LL;
          if ( this )
          {
            v17 = this;
            v55 = this;
            winrt::com_ptr<CMultitaskingViewManager>::add_ref((__int64 *)&v55, v16);
          }
          v48 = this;
          v49 = v17;
          winrt::com_ptr<CMultitaskingViewManager>::add_ref((__int64 *)&v49, v16);
          v53 = &v48;
          v18 = operator new(32LL);
          v18[2] = 1;
          *((_QWORD *)v18 + 2) = v48;
          v21 = (__int64)v49;
          v49 = 0LL;
          *((_QWORD *)v18 + 3) = v21;
          _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
          *(_QWORD *)v18 = off_18075FAF0;
          v53 = (CMultitaskingViewManager **)v18;
          if ( v49 )
          {
            winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref((__int64 *)&v49, v19);
          }
          v22 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ShowRequested(
                  (__int64 **)this + 43,
                  (__int64 *)&v50,
                  v20,
                  (__int64 *)&v53);
          __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
            (__int64 *)this + 44,
            v22);
          __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ((__int64 *)&v50);
          if ( v53 )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v53);
          }
          v48 = this;
          v49 = v17;
          winrt::com_ptr<CMultitaskingViewManager>::add_ref((__int64 *)&v49, v23);
          v53 = &v48;
          v24 = operator new(32LL);
          v24[2] = 1;
          *((_QWORD *)v24 + 2) = v48;
          v27 = (__int64)v49;
          v49 = 0LL;
          *((_QWORD *)v24 + 3) = v27;
          _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
          *(_QWORD *)v24 = off_18075FAD0;
          v53 = (CMultitaskingViewManager **)v24;
          if ( v49 )
          {
            winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref((__int64 *)&v49, v25);
          }
          v28 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
                  (__int64 **)this + 43,
                  (__int64 *)&v50,
                  v26,
                  (__int64 *)&v53);
          __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
            (__int64 *)this + 46,
            v28);
          __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ((__int64 *)&v50);
          if ( v53 )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v53);
          }
          v54 = 0LL;
          v29 = (__int64 (__fastcall ***)(_QWORD, GUID *, CMultitaskingViewManager **))*((_QWORD *)this + 20);
          v30 = **v29;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
          v31 = v30(v29, &GUID_ac11cda3_1601_4ad7_a40e_fe2ced187307, &v54);
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              399LL,
              (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
              (const char *)(unsigned int)v31,
              ppv);
          }
          v50 = this;
          v51[0] = (__int64)v17;
          winrt::com_ptr<CMultitaskingViewManager>::add_ref(v51, v32);
          v48 = v54;
          v33 = winrt::make_TaskViewViewChangeNotificationProxy_IMultitaskingViewVisibilityService____lambda_dc2607754e001e0dc3a004d65aa5a9ed___(
                  &v53,
                  (__int64 *)&v48,
                  &v50);
          winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=((__int64 *)this + 48, v33);
          if ( v53 )
          {
            winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v53);
          }
          if ( v51[0] )
          {
            winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref(v51, v34);
          }
          LODWORD(v53) = 2;
          v35 = (__int64 *)winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
                             (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)&v48,
                             (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v53);
          winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 55, v35);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v48);
          if ( AreVirtualDesktopsEnabled() )
          {
            LODWORD(v53) = 7;
            v36 = (__int64 *)winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
                               (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)&v48,
                               (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v53);
            winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 49, v36);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v48);
            v50 = this;
            v51[0] = (__int64)v17;
            winrt::com_ptr<CMultitaskingViewManager>::add_ref(v51, v37);
            winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_809da4074b2def485a571e5b447a149a___(
              &v53,
              &v50);
            v39 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ShowRequested(
                    (__int64 **)this + 49,
                    (__int64 *)&v48,
                    v38,
                    (__int64 *)&v53);
            __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
              (__int64 *)this + 50,
              v39);
            __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ((__int64 *)&v48);
            if ( v53 )
            {
              winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v53);
            }
            v50 = this;
            v51[0] = (__int64)v17;
            winrt::com_ptr<CMultitaskingViewManager>::add_ref(v51, v40);
            winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_6daa9864e3a60bb25737e1a0d14b42c1___(
              &v53,
              &v50);
            v42 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
                    (__int64 **)this + 49,
                    (__int64 *)&v48,
                    v41,
                    (__int64 *)&v53);
            __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
              (__int64 *)this + 52,
              v42);
            __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ((__int64 *)&v48);
            if ( v53 )
            {
              winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v53);
            }
            v50 = this;
            v51[0] = (__int64)v17;
            winrt::com_ptr<CMultitaskingViewManager>::add_ref(v51, v43);
            v48 = v54;
            v44 = winrt::make_VirtualDestopSwitcherViewChangeNotificationProxy_IMultitaskingViewVisibilityService____lambda_4947cc5562530a5e119976c0de6f80d3___(
                    &v53,
                    (__int64 *)&v48,
                    &v50);
            winrt::com_ptr<IMultitaskingViewVisibilityNotification>::operator=((__int64 *)this + 54, v44);
            if ( v53 )
            {
              winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)&v53);
            }
            if ( v51[0] )
            {
              winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref(v51, v45);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
          if ( v17 )
          {
            winrt::com_ptr<CMultitaskingViewManager>::unconditional_release_ref((__int64 *)&v55, v46);
          }
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            353LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
            (const char *)(unsigned int)Instance);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          350LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
          (const char *)(unsigned int)v9);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        346LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        (const char *)(unsigned int)inited);
      result = v6;
    }
  }
  catch ( ... )
  {
    LODWORD(v53) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1BE,
                     (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
                     v7);
    return (unsigned int)v53;
  }
  return result;
}
