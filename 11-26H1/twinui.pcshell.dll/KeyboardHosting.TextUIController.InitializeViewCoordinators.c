/*
 * XREFs of ?InitializeViewCoordinators@TextUIController@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager2@@UEAAJXZ
 * Callees:
 *     ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 *     ??$insert_or_assign@V?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@@?$map@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@U?$less@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@$$QEAV?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@1@@Z
 *     ??$make_shared@VShellViewCoordinatorHandler@KeyboardHosting@@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@YA?AV?$shared_ptr@VShellViewCoordinatorHandler@KeyboardHosting@@@0@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DismissRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UDismissShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UShowShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall KeyboardHosting::TextUIController::InitializeViewCoordinators(
        KeyboardHosting::TextUIController *this)
{
  int v2; // r14d
  __int64 *v3; // rax
  __int64 *v4; // rax
  __int64 *v5; // rax
  __int64 *v6; // rax
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 *v10; // rbx
  __int64 **v11; // rdi
  KeyboardHosting::TextUIController **v12; // rax
  int v13; // r14d
  __int64 v14; // r8
  __int64 *v15; // rax
  KeyboardHosting::TextUIController **v16; // rax
  __int64 v17; // r8
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 *i; // rax
  const char *v22; // [rsp+28h] [rbp-48h]
  KeyboardHosting::TextUIController *v23; // [rsp+30h] [rbp-40h] BYREF
  KeyboardHosting::TextUIController *v24; // [rsp+38h] [rbp-38h] BYREF
  KeyboardHosting::TextUIController *v25; // [rsp+40h] [rbp-30h] BYREF
  KeyboardHosting::TextUIController *v26; // [rsp+48h] [rbp-28h] BYREF
  __int64 v27; // [rsp+50h] [rbp-20h] BYREF
  std::_Ref_count_base *v28; // [rsp+58h] [rbp-18h]
  __int64 v29[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  KeyboardHosting::TextUIController **v31; // [rsp+A0h] [rbp+30h] BYREF
  KeyboardHosting::TextUIController *v32; // [rsp+A8h] [rbp+38h] BYREF

  v2 = 0;
  LODWORD(v31) = 0;
  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0x718,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
    (const char *)(*((_QWORD *)this + 24) != 0LL),
    (__int64)"Not expect to re-initialize m_viewCoordinatorHandlers",
    v22);
  LODWORD(v31) = 12;
  v3 = std::make_shared<KeyboardHosting::ShellViewCoordinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(
         &v27,
         (int *)&v31);
  LODWORD(v31) = 12;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>::insert_or_assign<std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>(
    (__int64 *)this + 23,
    (__int64)v29,
    (int *)&v31,
    v3);
  if ( v28 )
  {
    std::_Ref_count_base::_Decref(v28);
  }
  LODWORD(v31) = 13;
  v4 = std::make_shared<KeyboardHosting::ShellViewCoordinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(
         &v27,
         (int *)&v31);
  LODWORD(v31) = 13;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>::insert_or_assign<std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>(
    (__int64 *)this + 23,
    (__int64)v29,
    (int *)&v31,
    v4);
  if ( v28 )
  {
    std::_Ref_count_base::_Decref(v28);
  }
  LODWORD(v31) = 14;
  v5 = std::make_shared<KeyboardHosting::ShellViewCoordinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(
         &v27,
         (int *)&v31);
  LODWORD(v31) = 14;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>::insert_or_assign<std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>(
    (__int64 *)this + 23,
    (__int64)v29,
    (int *)&v31,
    v5);
  if ( v28 )
  {
    std::_Ref_count_base::_Decref(v28);
  }
  LODWORD(v31) = 19;
  v6 = std::make_shared<KeyboardHosting::ShellViewCoordinatorHandler,enum winrt::WindowsUdk::UI::Shell::ShellView>(
         &v27,
         (int *)&v31);
  LODWORD(v31) = 19;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>::insert_or_assign<std::shared_ptr<KeyboardHosting::ShellViewCoordinatorHandler>>(
    (__int64 *)this + 23,
    (__int64)v29,
    (int *)&v31,
    v6);
  if ( v28 )
  {
    std::_Ref_count_base::_Decref(v28);
  }
  v32 = 0LL;
  v31 = &v32;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v31);
  v8 = Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>((char *)this, (void **)v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (__int64 *)**((_QWORD **)this + 23);
    while ( !*((_BYTE *)v10 + 25) )
    {
      v11 = (__int64 **)v10[5];
      v23 = this;
      v24 = v32;
      if ( v32 )
      {
        (*(void (__fastcall **)(KeyboardHosting::TextUIController *))(*(_QWORD *)v32 + 8LL))(v32);
      }
      v31 = &v23;
      v12 = (KeyboardHosting::TextUIController **)operator new(32LL);
      v31 = v12;
      *((_DWORD *)v12 + 2) = 1;
      v12[2] = v23;
      v12[3] = 0LL;
      if ( v12 + 3 != &v24 )
      {
        v12[3] = v24;
        v24 = 0LL;
      }
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *v12 = (KeyboardHosting::TextUIController *)off_1807872A0;
      v31 = v12;
      v13 = v2 | 1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      v15 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ShowRequested(
              v11,
              &v27,
              v14,
              (__int64 *)&v31);
      __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)(v10[5] + 8),
        v15);
      __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAA_XZ(&v27);
      if ( v31 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v31);
      }
      v25 = this;
      v26 = v32;
      if ( v32 )
      {
        (*(void (__fastcall **)(KeyboardHosting::TextUIController *))(*(_QWORD *)v32 + 8LL))(v32);
      }
      v31 = &v25;
      v16 = (KeyboardHosting::TextUIController **)operator new(32LL);
      v31 = v16;
      *((_DWORD *)v16 + 2) = 1;
      v16[2] = v25;
      v16[3] = 0LL;
      if ( v16 + 3 != &v26 )
      {
        v16[3] = v26;
        v26 = 0LL;
      }
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *v16 = (KeyboardHosting::TextUIController *)off_180787238;
      v31 = v16;
      v2 = v13 | 2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v18 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
              v11,
              v29,
              v17,
              (__int64 *)&v31);
      __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)(v10[5] + 24),
        v18);
      __1__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ(v29);
      if ( v31 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v31);
      }
      v19 = (__int64 *)v10[2];
      if ( *((_BYTE *)v19 + 25) )
      {
        for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        {
          v10 = i;
        }
        v10 = i;
      }
      else
      {
        do
        {
          v10 = v19;
          v19 = (__int64 *)*v19;
        }
        while ( !*((_BYTE *)v19 + 25) );
      }
    }
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1831LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  return v9;
}
