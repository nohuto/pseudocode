/*
 * XREFs of ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsWeak@VComponentUIHostedAppFrame@@@WRL@Microsoft@@YAJPEAVComponentUIHostedAppFrame@@PEAVWeakRef@01@@Z
 *     ??$Callback@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IEventHandler@_N@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@V_lambda_914e4897e98fae8724965aa6bb1e69d3_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@01@$$QEAV_lambda_914e4897e98fae8724965aa6bb1e69d3_@@@Z
 *     ??0_lambda_c32e551f784b1f43054f6a980ee0d325_@@QEAA@AEBQEAVCStorageLibraryUI@@AEBQ81@EAAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@3456@@Z@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWindowManagementEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall ComponentUIHostedAppFrame::InvokeBackNavigation(
        ComponentUIHostedAppFrame *this,
        struct IUnknown *a2)
{
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  Windows::Internal::ApplicationModel::WindowManagement *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // eax
  __int64 *v12; // rax
  int v13; // eax
  __int64 *v14; // rax
  volatile int *v15; // rdx
  __int64 v16; // rbx
  __int64 v17; // rcx
  int v18; // eax
  unsigned int v19; // edi
  int v20; // eax
  __int64 v22; // [rsp+20h] [rbp-48h] BYREF
  __int128 v23; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v24[40]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  __int64 *v26; // [rsp+A0h] [rbp+38h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+40h] BYREF
  __int64 v28; // [rsp+B0h] [rbp+48h] BYREF
  __int64 **v29; // [rsp+B8h] [rbp+50h] BYREF

  v26 = (__int64 *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))QueryInterface)(
         a2,
         &GUID_6ea71ff9_100d_54c3_bb4a_6922523cf9a9,
         (char *)this + 176);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      313LL,
      (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v26);
  if ( *((_QWORD *)this + 13) )
  {
    v28 = 0LL;
    v7 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
           *((_QWORD *)this + 13),
           &GUID_b66132c2_cabe_4dd6_9936_f38ccfda5288,
           &v28);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = 318LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_30;
    }
    if ( Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagementEnabled(v8) )
    {
      *(_QWORD *)&v23 = ComponentUIHostedAppFrame::OnBackNavigated;
      DWORD2(v23) = 0;
      v26 = (__int64 *)((char *)this - 72);
      v10 = _lambda_c32e551f784b1f43054f6a980ee0d325_::_lambda_c32e551f784b1f43054f6a980ee0d325_(
              (__int64)v24,
              &v26,
              &v23);
      Microsoft::WRL::Callback<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IEventHandler<bool>,Microsoft::WRL::FtmBase>,_lambda_914e4897e98fae8724965aa6bb1e69d3_>(
        (__int64 *)&v26,
        v10);
      v29 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 ***))(*(_QWORD *)v28 + 304LL))(v28, v26, &v29);
      v6 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          326LL,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          (const char *)(unsigned int)v11);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_30:
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v28);
        return v6;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
LABEL_26:
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v28 + 136LL))(v28);
      v6 = v7;
      if ( v7 >= 0 )
      {
        v6 = 0;
        goto LABEL_30;
      }
      v9 = 359LL;
      goto LABEL_28;
    }
    v26 = 0LL;
    v29 = &v26;
    v12 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v29);
    v13 = Microsoft::WRL::AsWeak<ComponentUIHostedAppFrame>((__int64)this - 72, v12);
    v6 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        331LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v13);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      goto LABEL_30;
    }
    v29 = (__int64 **)v26;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
    v14 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs___::___Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper___Windows::Internal::Shell::ViewManagerInterop::IViewHandledEventArgs_____lambda_0c017b14863ed68ead9ac5891b6d0252___(
            &v22,
            &v29);
    v16 = *v14;
    *(_QWORD *)&v23 = *v14;
    *v14 = 0LL;
    v17 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
        v17,
        v15);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
    v27 = 0LL;
    v18 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
            *((_QWORD *)this + 13),
            &GUID_49a4b96a_169e_4d7f_8070_91ac8360ff5e,
            &v27);
    v19 = v18;
    if ( v18 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 24LL))(v27, v16);
      v19 = v20;
      if ( v20 >= 0 )
      {
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v27);
        if ( v16 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
        goto LABEL_26;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        356LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v20);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v27);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        355LL,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v18);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v27);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    v6 = v19;
    goto LABEL_30;
  }
  v6 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    315LL,
    (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    (const char *)0x80070490LL);
  return v6;
}
