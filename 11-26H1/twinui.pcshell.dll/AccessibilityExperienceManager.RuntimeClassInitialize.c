/*
 * XREFs of ?RuntimeClassInitialize@AccessibilityExperienceManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VAccessibilityExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAccessibilityExperienceManager@@@Z
 * Callees:
 *     ??$Initialize@UIEyeControlManager@Input@Internal@UI@Windows@@@AgileGitPtr@@QEAAJAEBV?$ComPtr@UIEyeControlManager@Input@Internal@UI@Windows@@@WRL@Microsoft@@@Z
 *     ??$make_shared@VWnfHelper@@$$V@std@@YA?AV?$shared_ptr@VWnfHelper@@@0@XZ
 *     ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?EnsureInputDeviceWatcher@AccessibilityExperienceManager@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Subscribe@WnfHelper@@QEAAJPEAUIWnfCallback@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_383a1ad20d5032ad96979058c699feb6_::_lambda_383a1ad20d5032ad96979058c699feb6_
 *     memset_0
 *     wistd::function_void___cdecl(unsigned_long_const_&)_::function_void___cdecl(unsigned_long_const_&)___lambda_383a1ad20d5032ad96979058c699feb6__void_
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AccessibilityExperienceManager::RuntimeClassInitialize(AccessibilityExperienceManager *this)
{
  HWND Window; // rax
  char *v3; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  HRESULT v8; // eax
  HSTRING v9; // rbx
  int ActivationFactory; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, char *, char *); // r14
  int v15; // eax
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  std::_Ref_count_base *v19; // rcx
  PWNF_USER_SUBSCRIPTION *v20; // rcx
  __int64 *v21; // rax
  int wnf_subscription; // eax
  wil::details *v23; // rcx
  struct wil::details::wnf_subscription_state_base *v24; // rdx
  __int64 v26; // rcx
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  IAgileReference *v28; // [rsp+68h] [rbp-98h] BYREF
  wil::details *v29; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *v30; // [rsp+78h] [rbp-88h] BYREF
  WNDCLASSEXW v31; // [rsp+80h] [rbp-80h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING string; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v34[112]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v35; // [rsp+160h] [rbp+60h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  memset_0(&v31, 0, sizeof(v31));
  v31.cbSize = 80;
  v31.lpfnWndProc = (WNDPROC)_AccessibilityEMWndProc;
  v31.lpszClassName = L"AccessibilityEMWndClass";
  RegisterClassExW(&v31);
  Window = CreateWindowExW(
             0,
             L"AccessibilityEMWndClass",
             L"AccessibilityEMWnd",
             0,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             0LL,
             0LL);
  *((_QWORD *)this + 54) = Window;
  SetWindowLongPtrW(Window, -21, (LONG_PTR)this);
  qword_1809313F8 = (__int64)L"Microsoft.ECApp_8wekyb3d8bbwe!App";
  v3 = (char *)this + 144;
  v30 = (IUnknown *)((char *)this + 144);
  if ( this != (AccessibilityExperienceManager *)-144LL )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 8LL))((char *)this + 144);
  }
  v28 = 0LL;
  v4 = AgileGitPtr::Initialize<Windows::UI::Internal::Input::IEyeControlManager>(&v28, &v30);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 103LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)(unsigned int)v4);
LABEL_33:
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)&v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    return v5;
  }
  v7 = CImmersiveShellComponent::RegisterServiceInformation(
         (AccessibilityExperienceManager *)((char *)this + 48),
         (const struct _GUID *)&SID_AccessibilityExperienceManager);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      105LL,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    if ( this != (AccessibilityExperienceManager *)-144LL )
    {
      (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 16LL))((char *)this + 144);
    }
    return v5;
  }
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((volatile int **)this + 36);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 107LL;
    goto LABEL_11;
  }
  v27 = 0LL;
  string = 0LL;
  v8 = WindowsCreateStringReference(L"Windows.UI.Internal.Input.EyeControlApp", 0x27u, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
    __debugbreak();
  }
  v9 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  ActivationFactory = RoGetActivationFactory(
                        (__int64)v9,
                        (__int64)&GUID_fc3ec75f_fb9f_4147_93fc_59b58dbf65be,
                        (__int64)&v27);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v11 = (unsigned int)ActivationFactory;
    v12 = 110LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\accessibilityexperiencemanager\\lib\\accessibilityexperiencemanager.cpp",
      (const char *)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    goto LABEL_33;
  }
  v13 = v27;
  v14 = *(__int64 (__fastcall **)(__int64, char *, char *))(*(_QWORD *)v27 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 51);
  v15 = v14(v13, (char *)this + 144, (char *)this + 408);
  v5 = v15;
  if ( v15 < 0 )
  {
    v11 = (unsigned int)v15;
    v12 = 111LL;
    goto LABEL_32;
  }
  v16 = std::make_shared<WnfHelper,>(&hstringHeader);
  v17 = *v16;
  v18 = v16[1];
  *v16 = 0LL;
  v16[1] = 0LL;
  *((_QWORD *)this + 37) = v17;
  v19 = (std::_Ref_count_base *)*((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = v18;
  if ( v19 )
  {
    std::_Ref_count_base::_Decref(v19);
  }
  if ( *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
  {
    std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&hstringHeader.Reserved.Reserved2[8]);
  }
  v20 = (PWNF_USER_SUBSCRIPTION *)*((_QWORD *)this + 37);
  if ( v20 )
  {
    WnfHelper::Subscribe(
      v20,
      (struct IWnfCallback *)(((unsigned __int64)this + 136) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  }
  v21 = lambda_383a1ad20d5032ad96979058c699feb6_::_lambda_383a1ad20d5032ad96979058c699feb6_(
          (__int64 *)&hstringHeader,
          (__int64 *)&v28);
  wistd::function_void___cdecl_unsigned_long_const____::function_void___cdecl_unsigned_long_const______lambda_383a1ad20d5032ad96979058c699feb6__void_(
    (__int64)v34,
    v21);
  v29 = 0LL;
  wnf_subscription = wil::details::make_wnf_subscription_state<unsigned long>(
                       &WNF_SHEL_LOCKSCREEN_ACTIVE,
                       (__int64)v34,
                       0,
                       (WNF_USER_SUBSCRIPTION ***)&v29);
  v23 = 0LL;
  if ( wnf_subscription >= 0 )
  {
    v23 = v29;
  }
  v29 = v23;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (wil::details **)this + 39,
    &v29);
  if ( v29 )
  {
    wil::details::delete_wnf_subscription_state(v29, v24);
  }
  if ( v35 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 24LL))(v35);
  }
  if ( !*((_QWORD *)this + 39) )
  {
    v5 = -2147467259;
    v11 = 2147500037LL;
    v12 = 130LL;
    goto LABEL_32;
  }
  AccessibilityExperienceManager::EnsureInputDeviceWatcher(this);
  v26 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  if ( this != (AccessibilityExperienceManager *)-144LL )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v3 + 16LL))((char *)this + 144);
  }
  return 0LL;
}
