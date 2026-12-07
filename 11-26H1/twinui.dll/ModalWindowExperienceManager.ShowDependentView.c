/*
 * XREFs of ?ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPEAUIModalExperienceDefaultOptions@ModalExperience@456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$_Func_class@X$$V@std@@QEAA@XZ
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??1?$_Func_class@EE@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@VFtmBase@23@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs___::_)(Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____Microsoft::WRL::FtmBase___lambda_5b22dafe263e53a185dd7c250ed37046___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____lambda_5b22dafe263e53a185dd7c250ed37046___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::ShowDependentView(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        int a3,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a4)
{
  __int64 *v8; // rax
  volatile int *v9; // rdx
  IUnknown *v10; // r15
  _RTL_CRITICAL_SECTION *v11; // rcx
  __int64 (__fastcall *v12)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *); // rbx
  int v13; // eax
  int v14; // ebx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  ModalExperienceDialog *StringRawBuffer; // rax
  __int64 v18; // rdx
  int v19; // eax
  int ViewInfoByView; // eax
  int v21; // eax
  HSTRING string; // [rsp+40h] [rbp-69h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+48h] [rbp-61h] BYREF
  struct EventRegistrationToken v25; // [rsp+50h] [rbp-59h] BYREF
  struct ViewInfo *v26[2]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v27; // [rsp+68h] [rbp-41h] BYREF
  int v28[16]; // [rsp+70h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v8 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs___::___Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs____Microsoft::WRL::FtmBase___lambda_5b22dafe263e53a185dd7c250ed37046___1_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager___Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____lambda_5b22dafe263e53a185dd7c250ed37046___(
         (__int64 *)&v24,
         a2);
  v10 = (IUnknown *)*v8;
  v27 = *v8;
  *v8 = 0LL;
  v11 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult>,Microsoft::WRL::FtmBase>>::Release(
      (__int64)v11,
      v9);
  }
  string = 0LL;
  v12 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v13 = v12(a2, &string);
  v14 = v13;
  if ( v13 < 0 )
  {
    v15 = (unsigned int)v13;
    v16 = 1352LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)v15);
    goto LABEL_16;
  }
  v25.value = 0LL;
  std::_Func_class<void,>::_Func_class<void,>((__int64)v28);
  StringRawBuffer = (ModalExperienceDialog *)WindowsGetStringRawBuffer(string, 0LL);
  v14 = ModalWindowExperienceManager::_ShowModalExperienceAsync(
          (ModalWindowExperienceManager *)((char *)this - 168),
          a4,
          a3,
          StringRawBuffer,
          (__int64)v28,
          v10,
          (unsigned __int64)&v25);
  std::_Func_class<unsigned char,unsigned char>::~_Func_class<unsigned char,unsigned char>((__int64)v28, v18);
  if ( v14 < 0 )
  {
    v15 = (unsigned int)v14;
    v16 = 1362LL;
    goto LABEL_7;
  }
  v19 = ModalWindowExperienceManager::_OnViewCreated((ModalWindowExperienceManager *)((char *)this - 168), a2, v25);
  v14 = v19;
  if ( v19 < 0 )
  {
    v15 = (unsigned int)v19;
    v16 = 1365LL;
    goto LABEL_7;
  }
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v26);
  wil::EnterCriticalSection(&v24, (_RTL_CRITICAL_SECTION *)((char *)this + 168));
  ViewInfoByView = ModalWindowExperienceManager::_FindViewInfoByView((__int64)this - 168, (__int64)a2, (__int64 *)v26);
  v14 = ViewInfoByView;
  if ( ViewInfoByView >= 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v24);
    v21 = ModalWindowExperienceManager::_ShowView(
            (ModalWindowExperienceManager *)((char *)this - 168),
            (ModalExperienceManagerTelemetry **)v26[0]);
    v14 = v21;
    if ( v21 >= 0 )
    {
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v26);
      v14 = 0;
      goto LABEL_16;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1375LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1371LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)ViewInfoByView);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v24);
  }
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v26);
LABEL_16:
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  return (unsigned int)v14;
}
