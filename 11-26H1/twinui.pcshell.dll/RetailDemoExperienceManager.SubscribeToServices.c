/*
 * XREFs of ?SubscribeToServices@RetailDemoExperienceManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@V_lambda_21d39ee1c2e0b9ed287f741a9113a432_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@01@$$QEAV_lambda_21d39ee1c2e0b9ed287f741a9113a432_@@@Z
 *     ??0_lambda_2a327ee47ed75e02b1e43d19de60d1c4_@@QEAA@AEBQEAVJointResize@@AEBQ81@EAAJPEBUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@3456@@Z@Z
 *     ??4?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIServiceProvider@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?reset@?$com_ptr_t@UIImmersiveAppCrusher@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall RetailDemoExperienceManager::SubscribeToServices(
        RetailDemoExperienceManager *this,
        struct IServiceProvider *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, GUID *, GUID *, char *); // r14
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, HSTRING); // r14
  HRESULT v12; // eax
  __int64 v13; // rdi
  int v14; // eax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // r14
  int v16; // eax
  IServiceProviderVtbl *lpVtbl; // rax
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, SID *, GUID *); // r14
  int v21; // eax
  int v22; // eax
  const char *v23; // r9
  __int64 result; // rax
  int v25; // [rsp+20h] [rbp-A8h]
  int v26; // [rsp+20h] [rbp-A8h]
  int v27; // [rsp+20h] [rbp-A8h]
  __int64 v28; // [rsp+30h] [rbp-98h] BYREF
  __int128 v29; // [rsp+40h] [rbp-88h] BYREF
  _RTL_CRITICAL_SECTION *v30; // [rsp+50h] [rbp-78h]
  __int128 v31; // [rsp+60h] [rbp-68h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp-58h] BYREF
  HSTRING string; // [rsp+88h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 416);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  v30 = v4;
  wil::com_ptr_t<IServiceProvider,wil::err_exception_policy>::operator=((__int64 *)this + 22, (__int64)a2);
  try
  {
    v5 = *((_QWORD *)this + 22);
    v6 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v5 + 24LL);
    v7 = *((_QWORD *)this + 23);
    *((_QWORD *)this + 23) = 0LL;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = v6(v5, &SID_ViewEventDispatcher, &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e, (char *)this + 184);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        735LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v8,
        v25);
    }
    *(_QWORD *)&v29 = RetailDemoExperienceManager::OnViewEvent;
    DWORD2(v29) = 0;
    v31 = v29;
    *(_QWORD *)&v29 = (char *)this - 48;
    v9 = _lambda_2a327ee47ed75e02b1e43d19de60d1c4_::_lambda_2a327ee47ed75e02b1e43d19de60d1c4_(
           (__int64)&hstringHeader,
           &v29,
           &v31);
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,_lambda_21d39ee1c2e0b9ed287f741a9113a432_>(
      (volatile signed __int32 **)&v29,
      v9);
    v10 = *((_QWORD *)this + 23);
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, HSTRING))(*(_QWORD *)v10 + 48LL);
    string = 0LL;
    v12 = WindowsCreateStringReference(L"Windows.Internal.ShellExperience.RetailDemo", 0x2Bu, &hstringHeader, &string);
    if ( v12 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v12);
    }
    v26 = (_DWORD)this + 400;
    v13 = v29;
    v14 = v11(v10, v29, 0LL, string);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        748LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v14,
        v26);
    }
    QueryService = a2->lpVtbl->QueryService;
    wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)this + 18);
    v16 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
            a2,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            &GUID_d8c26227_b75e_4d8b_ac8c_c463a34ed11e,
            (char *)this + 144);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        751LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v16,
        v26);
    }
    lpVtbl = a2->lpVtbl;
    v28 = 0LL;
    v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))lpVtbl->QueryService)(
            a2,
            &SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v28);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        755LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v18,
        v26);
    }
    v19 = v28;
    v20 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *))(*(_QWORD *)v28 + 72LL);
    wil::com_ptr_t<IImmersiveAppCrusher,wil::err_exception_policy>::reset((__int64 *)this + 20);
    v27 = (_DWORD)this + 160;
    v21 = v20(v19, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        756LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v21,
        v27);
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(**((_QWORD **)this + 20) + 40LL))(
            *((_QWORD *)this + 20),
            10LL,
            ((unsigned __int64)this + 72) & -(__int64)(this != (RetailDemoExperienceManager *)48),
            (char *)this + 384);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        763LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
        (const char *)(unsigned int)v22,
        v27);
    }
    if ( v28 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x300,
                           (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\retaildemoexperiencemanager.cpp",
                           v23);
  }
  return result;
}
