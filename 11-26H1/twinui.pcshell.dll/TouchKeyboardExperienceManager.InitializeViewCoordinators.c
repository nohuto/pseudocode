/*
 * XREFs of ?InitializeViewCoordinators@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$_Insert_or_assign@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@?$map@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@U?$less@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@std@@PEAX@std@@_N@1@$$QEAW4ShellView@Shell@UI@WindowsUdk@winrt@@$$QEAV?$shared_ptr@VInputAppViewCoodinatorHandler@@@1@@Z
 *     ??$AsWeak@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@YAJPEAVTouchKeyboardExperienceManager@@PEAVWeakRef@01@@Z
 *     ??0InputAppViewCoodinatorHandler@@QEAA@W4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DismissRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UDismissShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?FailFast_IfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ
 *     ?get@?$weak_ref@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?revoke_impl@?$event_revoker@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BDI@AA@impl@winrt@@AEAAXUIShellViewCoordinator@Shell@UI@WindowsUdk@3@@Z
 *     ?revoke_impl@?$event_revoker@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@AEAAXUISnapLayoutPickerExtension2@Shell@UI@WindowsUdk@3@@Z
 *     ?ShowRequested@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UShowShellViewRequestedEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_939ede04181d4efeb923265fe3cfcbad_::_lambda_939ede04181d4efeb923265fe3cfcbad_
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_5d9745ecc72eba5470b9849fbf08c6f7___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_939ede04181d4efeb923265fe3cfcbad___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TouchKeyboardExperienceManager::InitializeViewCoordinators(TouchKeyboardExperienceManager *this)
{
  std::_Ref_count_base *v2; // rdi
  std::_Ref_count_base *v3; // rdi
  std::_Ref_count_base *v4; // rdi
  std::_Ref_count_base *v5; // rdi
  __int64 *v6; // rbx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // r8
  __int64 *v13; // rax
  __int64 *v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r8
  __int64 *v17; // rax
  __int64 *v18; // rax
  __int64 v19; // rcx
  __int64 *v20; // rax
  __int64 *i; // rax
  const char *v23; // [rsp+28h] [rbp-41h]
  std::_Ref_count_base **v24; // [rsp+30h] [rbp-39h] BYREF
  __int64 v25; // [rsp+38h] [rbp-31h] BYREF
  __int64 v26; // [rsp+40h] [rbp-29h] BYREF
  __int64 v27[2]; // [rsp+48h] [rbp-21h] BYREF
  _DWORD *v28; // [rsp+58h] [rbp-11h] BYREF
  std::_Ref_count_base *v29; // [rsp+60h] [rbp-9h]
  __int64 v30; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v31[9]; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  std::_Ref_count_base *v33; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v35; // [rsp+E0h] [rbp+77h] BYREF
  TouchKeyboardExperienceManager *v36; // [rsp+E8h] [rbp+7Fh] BYREF

  wil::details::in1diag3::FailFast_IfMsg(
    retaddr,
    (void *)0xC9A,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
    (const char *)(*((_QWORD *)this + 33) != 0LL),
    (__int64)"Not expect to re-initialize m_viewCoordinatorHandlers",
    v23);
  v2 = (std::_Ref_count_base *)operator new(96LL);
  v33 = v2;
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<InputAppViewCoodinatorHandler>::`vftable';
  InputAppViewCoodinatorHandler::InputAppViewCoodinatorHandler((__int64)v2 + 16, 12);
  v28 = (_DWORD *)((char *)v2 + 16);
  v29 = v2;
  LODWORD(v33) = 12;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::_Insert_or_assign<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (_QWORD *)this + 32,
    (__int64)v31,
    (int *)&v33,
    &v28);
  if ( v29 )
  {
    std::_Ref_count_base::_Decref(v29);
  }
  v3 = (std::_Ref_count_base *)operator new(96LL);
  v33 = v3;
  *(_OWORD *)v3 = 0LL;
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<InputAppViewCoodinatorHandler>::`vftable';
  InputAppViewCoodinatorHandler::InputAppViewCoodinatorHandler((__int64)v3 + 16, 13);
  v28 = (_DWORD *)((char *)v3 + 16);
  v29 = v3;
  LODWORD(v33) = 13;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::_Insert_or_assign<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (_QWORD *)this + 32,
    (__int64)v31,
    (int *)&v33,
    &v28);
  if ( v29 )
  {
    std::_Ref_count_base::_Decref(v29);
  }
  v4 = (std::_Ref_count_base *)operator new(96LL);
  v33 = v4;
  *(_OWORD *)v4 = 0LL;
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<InputAppViewCoodinatorHandler>::`vftable';
  InputAppViewCoodinatorHandler::InputAppViewCoodinatorHandler((__int64)v4 + 16, 14);
  v28 = (_DWORD *)((char *)v4 + 16);
  v29 = v4;
  LODWORD(v33) = 14;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::_Insert_or_assign<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (_QWORD *)this + 32,
    (__int64)v31,
    (int *)&v33,
    &v28);
  if ( v29 )
  {
    std::_Ref_count_base::_Decref(v29);
  }
  v5 = (std::_Ref_count_base *)operator new(96LL);
  v33 = v5;
  *(_OWORD *)v5 = 0LL;
  *((_DWORD *)v5 + 2) = 1;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<InputAppViewCoodinatorHandler>::`vftable';
  InputAppViewCoodinatorHandler::InputAppViewCoodinatorHandler((__int64)v5 + 16, 19);
  v28 = (_DWORD *)((char *)v5 + 16);
  v29 = v5;
  LODWORD(v33) = 19;
  std::map<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>::_Insert_or_assign<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>>(
    (_QWORD *)this + 32,
    (__int64)v31,
    (int *)&v33,
    &v28);
  if ( v29 )
  {
    std::_Ref_count_base::_Decref(v29);
  }
  v6 = (__int64 *)**((_QWORD **)this + 32);
  while ( !*((_BYTE *)v6 + 25) )
  {
    v36 = this;
    v33 = 0LL;
    v24 = &v33;
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v24);
    v8 = Microsoft::WRL::AsWeak<TouchKeyboardExperienceManager>((__int64)this, v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3241LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      return v9;
    }
    v10 = v6[5];
    v11 = lambda_939ede04181d4efeb923265fe3cfcbad_::_lambda_939ede04181d4efeb923265fe3cfcbad_(
            &v30,
            &v36,
            (__int64 *)&v33);
    winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs___lambda_939ede04181d4efeb923265fe3cfcbad___(
      &v34,
      v11);
    v13 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ShowRequested(
            (__int64 **)(v10 + 8),
            v27,
            v12,
            &v34);
    __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)(v6[5] + 16),
      v13);
    if ( v27[0] )
    {
      v14 = winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::get(v27, &v25);
      _revoke_impl___event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BDI_AA_impl_winrt__AEAAXUIShellViewCoordinator_Shell_UI_WindowsUdk_3__Z(
        (__int64)v27,
        v14);
      if ( v27[0] )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v27);
      }
    }
    if ( v34 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v34);
    }
    v15 = lambda_939ede04181d4efeb923265fe3cfcbad_::_lambda_939ede04181d4efeb923265fe3cfcbad_(
            v31,
            &v36,
            (__int64 *)&v33);
    winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator_winrt::WindowsUdk::UI::Shell::DismissShellViewRequestedEventArgs___lambda_5d9745ecc72eba5470b9849fbf08c6f7___(
      &v35,
      v15);
    v17 = winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::DismissRequested(
            (__int64 **)(v10 + 8),
            (__int64 *)&v28,
            v16,
            &v35);
    __4__event_revoker_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
      (__int64 *)(v6[5] + 32),
      v17);
    if ( v28 )
    {
      v18 = winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::get((__int64 *)&v28, &v26);
      _revoke_impl___event_revoker_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt___MP8type___abi_UISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__AEAAXUISnapLayoutPickerExtension2_Shell_UI_WindowsUdk_3__Z(
        (__int64)&v28,
        v18);
      if ( v28 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v28);
      }
    }
    if ( v35 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v35);
    }
    v19 = (__int64)v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = (__int64 *)v6[2];
    if ( *((_BYTE *)v20 + 25) )
    {
      for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      {
        v6 = i;
      }
      v6 = i;
    }
    else
    {
      do
      {
        v6 = v20;
        v20 = (__int64 *)*v20;
      }
      while ( !*((_BYTE *)v20 + 25) );
    }
  }
  return 0LL;
}
