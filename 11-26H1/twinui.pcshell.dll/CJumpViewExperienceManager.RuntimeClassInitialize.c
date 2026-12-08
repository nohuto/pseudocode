/*
 * XREFs of ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$AsWeak@VCJumpViewExperienceManager@@@WRL@Microsoft@@YAJPEAVCJumpViewExperienceManager@@PEAVWeakRef@01@@Z
 *     ??$call@AEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@?$factory_cache_entry@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UIShellViewCoordinatorFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_@@@Z
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4resume_apartment_context@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ??R_lambda_cdfc71d4e5fb339911b9247de9cec5c2_@@QEBA@AEBUIXamlSourceFocusNavigationRequestFactory@Hosting@Xaml@UI@Microsoft@winrt@@@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DismissRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UDismissShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?get@?$weak_ref@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?revoke_impl@?$event_revoker@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@AEAAXUISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@3@@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_56f82e2d72bc142b92699b1566ad23a5_::_lambda_56f82e2d72bc142b92699b1566ad23a5_
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_8ce5553f322d0698bc47a5a547d85e4a___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CJumpViewExperienceManager::RuntimeClassInitialize(
        CJumpViewExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // r15
  HRESULT v5; // eax
  HSTRING v6; // rbx
  HRESULT v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  unsigned __int64 v11; // rbx
  UINT32 v12; // eax
  __int64 v13; // r8
  unsigned int v14; // r9d
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v16; // eax
  __int64 v17; // rdx
  HRESULT (__cdecl *v18)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 (__fastcall ***v19)(_QWORD, GUID *, char *); // rdi
  __int64 (__fastcall *v20)(_QWORD, GUID *, char *); // rbx
  HRESULT (__cdecl *v21)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v22)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v23)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int HostExperiencePriorityManipulator; // eax
  __int64 v25; // rdx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v26; // r8
  void (__fastcall ***v27)(_QWORD, __int64 *, __int64 **); // rcx
  __int64 *v28; // rax
  int v29; // eax
  _QWORD *v30; // rax
  __int64 v31; // r8
  __int64 *v32; // rax
  __int64 *v33; // rax
  const char *v34; // r9
  ExperienceManagerUtils *v35; // rcx
  __int64 v36; // rcx
  int v37; // [rsp+20h] [rbp-B8h]
  unsigned int v38; // [rsp+30h] [rbp-A8h] BYREF
  ExperienceManagerUtils *v39; // [rsp+38h] [rbp-A0h] BYREF
  struct IUnknown v40; // [rsp+40h] [rbp-98h] BYREF
  __int64 v41; // [rsp+48h] [rbp-90h] BYREF
  __int64 *v42[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v43; // [rsp+60h] [rbp-78h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-70h] BYREF
  HSTRING string; // [rsp+80h] [rbp-58h] BYREF
  HSTRING_HEADER v46; // [rsp+88h] [rbp-50h] BYREF
  HSTRING v47; // [rsp+A0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v4 = (CJumpViewExperienceManager *)((char *)this + 152);
  v47 = 0LL;
  v5 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.JumpView", 0x29u, &v46, &v47);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
  }
  v6 = v47;
  string = 0LL;
  v7 = WindowsCreateStringReference(
         L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
         0x37u,
         &hstringHeader,
         &string);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
  }
  v8 = CSingleViewShellExperience::RuntimeClassInitialize(
         v4,
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         string,
         v6);
  if ( v8 < 0 )
  {
    v9 = 235LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v47 = 0LL;
  v11 = -1LL;
  do
  {
    ++v11;
  }
  while ( aStartexperienc_0[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x180127C44LL);
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v11);
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v46,
    L"StartExperienceHostVS_ccv6fwk6gx0xp!App",
    v12,
    v11);
  v8 = CSingleViewShellExperience::AddTestAumid(v4, v47, v13, v14);
  if ( v8 < 0 )
  {
    v9 = 236LL;
    goto LABEL_7;
  }
  *((_DWORD *)this + 53) = *((_DWORD *)this + 128);
  v41 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
          a2,
          &IID_IActiveZBandNotificationForMonitorService,
          &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
          &v41);
  v8 = v16;
  if ( v16 < 0 )
  {
    v17 = 241LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
LABEL_36:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    return (unsigned int)v8;
  }
  v16 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v41 + 24LL))(
          v41,
          -(__int64)(this != 0LL) & ((unsigned __int64)this + 32),
          (char *)this + 424);
  v8 = v16;
  if ( v16 < 0 )
  {
    v17 = 242LL;
    goto LABEL_18;
  }
  v18 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 49);
  v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v18)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          (char *)this + 392);
  v8 = v16;
  if ( v16 < 0 )
  {
    v17 = 244LL;
    goto LABEL_18;
  }
  v19 = (__int64 (__fastcall ***)(_QWORD, GUID *, char *))*((_QWORD *)this + 49);
  v20 = **v19;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 50);
  v16 = v20(v19, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, (char *)this + 400);
  v8 = v16;
  if ( v16 < 0 )
  {
    v17 = 245LL;
    goto LABEL_18;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 50) + 24LL))(
          *((_QWORD *)this + 50),
          -(__int64)(this != 0LL) & ((unsigned __int64)this + 16),
          (char *)this + 416);
  v8 = v16;
  if ( v16 < 0 )
  {
    v17 = 246LL;
    goto LABEL_18;
  }
  v21 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 51);
  v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v21)(
          a2,
          &IID_IImmersiveWindowMessageService,
          &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
          (char *)this + 408);
  v8 = v16;
  if ( v16 < 0 )
  {
    v17 = 248LL;
    goto LABEL_18;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)this + 51) + 24LL))(
          *((_QWORD *)this + 51),
          0LL,
          ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
          (char *)this + 420);
  v8 = v16;
  if ( v16 < 0 )
  {
    v17 = 249LL;
    goto LABEL_18;
  }
  v22 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
  v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v22)(
          a2,
          &IID_IRealmActivationHistory,
          &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
          (char *)this + 384);
  v8 = v16;
  if ( v16 < 0 )
  {
    v17 = 251LL;
    goto LABEL_18;
  }
  v39 = 0LL;
  v23 = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  HostExperiencePriorityManipulator = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, ExperienceManagerUtils **))v23)(
                                        a2,
                                        &unk_1807C8540,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &v39);
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v25 = 254LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    goto LABEL_36;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        v39,
                                        (CJumpViewExperienceManager *)((char *)this + 144),
                                        v26);
  v8 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v25 = 256LL;
    goto LABEL_35;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)this + 47, (__int64)a2);
  try
  {
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = 0LL;
    winrt::impl::resume_apartment_context::resume_apartment_context((winrt::impl::resume_apartment_context *)&hstringHeader);
    winrt::impl::resume_apartment_context::operator=((__int64)this + 920, &hstringHeader);
    if ( hstringHeader.Reserved.Reserved1 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&hstringHeader);
    }
    v38 = 18;
    v42[0] = (__int64 *)&v38;
    hstringHeader.Reserved.Reserved1 = &qword_18092F7F8;
    _InterlockedIncrement64(&qword_18092F7F8);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory> )
    {
      _lambda_cdfc71d4e5fb339911b9247de9cec5c2_::operator()(
        (unsigned int **)v42,
        &v40,
        &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>);
      _InterlockedDecrement64(&qword_18092F7F8);
    }
    else
    {
      _InterlockedDecrement64(&qword_18092F7F8);
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator,winrt::WindowsUdk::UI::Shell::IShellViewCoordinatorFactory>::call<_lambda_c784a7e41fe1a5698e55a9117bd5b7f8_ &>(
        v27,
        &v40,
        (unsigned int **)v42);
    }
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)this + 112, &v40);
    if ( v40.lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v40);
    }
    v43 = 0LL;
    v42[0] = &v43;
    v28 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(v42);
    v29 = Microsoft::WRL::AsWeak<CJumpViewExperienceManager>(this, (void **)v28);
    if ( v29 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        265LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v29,
        v37);
    }
    v30 = lambda_56f82e2d72bc142b92699b1566ad23a5_::_lambda_56f82e2d72bc142b92699b1566ad23a5_(&v46, (__int64)this, &v43);
    winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_8ce5553f322d0698bc47a5a547d85e4a___(
      &v40,
      v30);
    v32 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
            (__int64 **)this + 112,
            (__int64 *)v42,
            v31,
            (__int64 *)&v40);
    __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)this + 113,
      v32);
    if ( v42[0] )
    {
      v33 = winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::get((__int64 *)v42, &hstringHeader);
      _revoke_impl___event_revoker_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt___MP8type___abi_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__AEAAXUISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_3__Z(
        (__int64)v42,
        v33);
      if ( v42[0] )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v42);
      }
    }
    if ( v40.lpVtbl )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v40);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v43);
  }
  catch ( ... )
  {
    v38 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x116,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
            v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    return v38;
  }
  v35 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    (*(void (__fastcall **)(ExperienceManagerUtils *))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = v41;
  if ( v41 )
  {
    v41 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
  }
  return 0LL;
}
