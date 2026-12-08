/*
 * XREFs of ?RuntimeClassInitialize@UwpWindowManagerBridge@@QEAAJPEAUIUwpWindowEventDispatcherInternal@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VUwpWindowManagerBridge@@UIUwpWindowManagerBridge@@PEAVUwpWindowEventDispatcher@@@Details@WRL@Microsoft@@YAJPEAPEAUIUwpWindowManagerBridge@@$$QEAPEAVUwpWindowEventDispatcher@@@Z
 * Callees:
 *     ??$?0$0EF@@StringReference@Internal@Windows@@QEAA@AEAY0EF@$$CBG@Z
 *     ??$GetActivationFactory@UIUwpWindowLifecycleManagerStatics@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIUwpWindowLifecycleManagerStatics@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$query_to@UIUniversalAppModelWatcher@WindowManagement@ApplicationModel@Internal@Windows@@@?$com_ptr_t@UIWindowWatcher@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIUniversalAppModelWatcher@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@QEAA@XZ
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?create@?$event_t@V?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?handle_wait@wil@@YA_NPEAXKH@Z
 *     ?IsWindowManagementInProcEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?rethrow_exception@std@@YAXVexception_ptr@1@@Z
 *     ?StartWindowWatcher@UwpWindowManagerBridge@@UEAAJXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowEventDispatcher_ConnectedToWindowManager@ViewManagerInteropTraceLogging@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::_lambda_2a8f8fa06f2e0b1768a49123f6915af2_
 *     std::thread::_Start__lambda_2a8f8fa06f2e0b1768a49123f6915af2___
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall UwpWindowManagerBridge::RuntimeClassInitialize(
        UwpWindowManagerBridge *this,
        struct IUwpWindowEventDispatcherInternal *a2)
{
  int event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // eax
  int v4; // eax
  _QWORD *v5; // rdx
  wil *v6; // rcx
  Windows::Internal::ApplicationModel::WindowManagement *v7; // rcx
  __int64 v8; // rcx
  int ActivationFactory; // eax
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  __int64 *v12; // rax
  int v13; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, char *); // rbx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, char *); // rdi
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rsi
  __int64 (__fastcall *v23)(__int64, char *); // rdi
  int v24; // eax
  int started; // eax
  wil *v26; // rcx
  int v28; // eax
  UwpWindowManagerBridge *v29; // rbx
  void *v30; // rdx
  CCriticalFailureHandler *v31; // rcx
  const char *v32; // r9
  int v33; // [rsp+20h] [rbp-C8h]
  unsigned int v34[4]; // [rsp+30h] [rbp-B8h] BYREF
  _Thrd_t v35; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v36; // [rsp+50h] [rbp-98h] BYREF
  std::_Ref_count_base *v37[2]; // [rsp+60h] [rbp-88h] BYREF
  UwpWindowManagerBridge *v38; // [rsp+70h] [rbp-78h]
  _QWORD v39[3]; // [rsp+78h] [rbp-70h] BYREF
  __int64 v40; // [rsp+90h] [rbp-58h] BYREF
  _Thrd_t v41; // [rsp+A0h] [rbp-48h] BYREF
  Windows::Internal::ApplicationModel::WindowManagement *retaddr; // [rsp+E8h] [rbp+0h]

  v38 = this;
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)this + 37,
    (struct IUnknown *)a2);
  try
  {
    *(_OWORD *)v37 = 0LL;
    _create___event_t_V__shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
      v37,
      1);
    event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)this + 35, 1, 0LL);
    if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        55LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z,
        v33);
    }
    v4 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
           (wil::details **)this + 36,
           1,
           0LL);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        57LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v4,
        v33);
    }
    if ( Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementInProcEnabled(retaddr) )
    {
      v36 = 0LL;
      __ExceptionPtrCreate(&v36);
      *(_QWORD *)v34 = this;
      if ( this )
      {
        (*(void (__fastcall **)(UwpWindowManagerBridge *))(*(_QWORD *)this + 8LL))(this);
      }
      v5 = lambda_2a8f8fa06f2e0b1768a49123f6915af2_::_lambda_2a8f8fa06f2e0b1768a49123f6915af2_(
             v39,
             v37,
             (__int64)this,
             (__int64)v34,
             (__int64)&v36);
      std::thread::_Start__lambda_2a8f8fa06f2e0b1768a49123f6915af2___(&v35, v5);
      if ( !v35._Id )
      {
        std::_Throw_Cpp_error(1LL);
      }
      v41 = v35;
      if ( _Thrd_detach(&v41) )
      {
        std::_Throw_Cpp_error(1LL);
      }
      v35 = 0LL;
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v40);
      __1__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___std__QEAA_XZ((tagRECT *)v39);
      if ( *(_QWORD *)v34 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v34 + 16LL))(*(_QWORD *)v34);
      }
      if ( v37[0] )
      {
        v6 = *(wil **)v37[0];
      }
      else
      {
        v6 = 0LL;
      }
      wil::handle_wait(v6, (void *)0xFFFFFFFFLL);
      if ( (unsigned __int8)__ExceptionPtrToBool((__int64)&v36) )
      {
        v35 = 0LL;
        __ExceptionPtrCopy((__int64)&v35, (__int64)&v36);
        std::rethrow_exception(&v35);
      }
      __ExceptionPtrDestroy((__int64)&v36);
    }
    else
    {
      v8 = *((_QWORD *)this + 21);
      *((_QWORD *)this + 21) = 0LL;
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      if ( WindowsCreateStringReference(
             L"Windows.Internal.ApplicationModel.WindowManagement.Window",
             0x39u,
             (HSTRING_HEADER *)&v41._Id,
             (HSTRING *)&v41) < 0 )
      {
        RaiseException(0xC000000D, 1u, 0, 0LL);
      }
      ActivationFactory = RoGetActivationFactory(
                            (__int64)v41._Hnd,
                            (__int64)&GUID_5e75aba7_c424_4076_9d47_409a1eda087f,
                            (__int64)this + 168);
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          123LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)ActivationFactory,
          v33);
      }
      v11 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = 0LL;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v12 = (__int64 *)Windows::Internal::StringReference::StringReference(
                         (HSTRING *)&v41,
                         (const unsigned __int16 (*)[69])v10);
      v13 = RoGetActivationFactory(*v12, (__int64)&GUID_b880ce78_2e50_5a73_bfaa_a3f9a8b2f042, (__int64)this + 48);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          124LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v13,
          v33);
      }
      v14 = *((_QWORD *)this + 21);
      v15 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 48LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 22);
      v16 = v15(v14, (char *)this + 176);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          126LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v16,
          v33);
      }
      v17 = *((_QWORD *)this + 23);
      *((_QWORD *)this + 23) = 0LL;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      wil::com_ptr_t<Windows::Internal::ApplicationModel::WindowManagement::IWindowWatcher,wil::err_exception_policy>::query_to<Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModelWatcher>(
        (_QWORD *)this + 22,
        (__int64)this + 184);
      wil::GetActivationFactory<Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowLifecycleManagerStatics>((const WCHAR *)v34);
      v18 = *(_QWORD *)v34;
      v19 = *(__int64 (__fastcall **)(__int64, char *))(**(_QWORD **)v34 + 48LL);
      v20 = *((_QWORD *)this + 29);
      *((_QWORD *)this + 29) = 0LL;
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = v19(v18, (char *)this + 232);
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          130LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v21,
          v33);
      }
      v22 = *((_QWORD *)this + 29);
      v23 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v22 + 120LL);
      wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 30);
      v24 = v23(v22, (char *)this + 240);
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          132LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)v24,
          v33);
      }
      v7 = *(Windows::Internal::ApplicationModel::WindowManagement **)v34;
      if ( *(_QWORD *)v34 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v34 + 16LL))(*(_QWORD *)v34);
      }
    }
    if ( !Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementInProcEnabled(v7) )
    {
      started = UwpWindowManagerBridge::StartWindowWatcher((RTL_SRWLOCK *)this);
      if ( started < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          139LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          (const char *)(unsigned int)started,
          v33);
      }
    }
    v26 = v37[1];
    if ( v37[1] )
    {
      std::_Ref_count_base::_Decref(v37[1]);
    }
  }
  catch ( ... )
  {
    v28 = wil::ResultFromCaughtException(v26);
    v29 = v38;
    *((_DWORD *)v38 + 76) = v28;
    wil::details::SetEvent(*((wil::details **)v29 + 35), v30);
    v32 = (const char *)*((unsigned int *)v29 + 76);
    v34[0] = *((_DWORD *)v29 + 76);
    if ( !CRVPrivate::cfhImmersiveShellStartup )
    {
      CCriticalFailureHandler::GetFakeFailure(v31, (int *)v34);
      CRVPrivate::cfhImmersiveShellStartup = 1;
      v32 = (const char *)v34[0];
    }
    if ( (int)v32 < 0 )
    {
      if ( (_DWORD)v32 != -2147024882 && (_DWORD)v32 != -2144862209 )
      {
        CCriticalFailureHandler::HandleFailure(
          v31,
          (int *)v34,
          L"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          150);
        v32 = (const char *)v34[0];
      }
      if ( (int)v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          150LL,
          (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
          v32);
        return v34[0];
      }
    }
  }
  ViewManagerInteropTraceLogging::WindowEventDispatcher_ConnectedToWindowManager();
  return 0LL;
}
