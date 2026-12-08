/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_FindViewInfoByView@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?ReadyForPresentation@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXE@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@PresentationChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::_OnClientWindowReadyForPresentationChanged(
        ModalWindowExperienceManager *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *),
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  const WCHAR *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 (__fastcall *v11)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *); // rbx
  int v12; // eax
  bool v13; // di
  int ViewInfoByView; // eax
  _BYTE *Reserved1; // rbx
  char v16; // cl
  __int64 v17; // rcx
  __int64 v18; // rcx
  const WCHAR *v19; // rcx
  int v20; // eax
  unsigned __int8 v22[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v23; // [rsp+28h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v24; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v25; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v26[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v26,
    (__int64)"PresentationChangeActivity");
  v26[0] = (volatile signed __int32 *)&ModalExperienceManagerTelemetry::PresentationChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::PresentationChangeActivity::StartActivity((ModalExperienceManagerTelemetry::PresentationChangeActivity *)v26);
  if ( ModalExperienceManagerTelemetry::IsEnabled(v6) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v8, L"Client window ready for presentation");
  }
  v22[0] = 0;
  v9 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, unsigned __int8 *))(*(_QWORD *)a3 + 48LL))(
         a3,
         v22);
  v10 = v9;
  if ( v9 >= 0 )
  {
    ModalExperienceManagerTelemetry::PresentationChangeActivity::ReadyForPresentation(
      (ModalExperienceManagerTelemetry::PresentationChangeActivity *)v26,
      v22[0]);
    v23 = 0LL;
    v11 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v12 = v11(
            (struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *)a2,
            &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5,
            &v23);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2000LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_7:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
      goto LABEL_26;
    }
    v13 = 0;
    std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v25);
    wil::EnterCriticalSection(&v24, (_RTL_CRITICAL_SECTION *)((char *)this + 336));
    ViewInfoByView = ModalWindowExperienceManager::_FindViewInfoByView((__int64)this, v23, (__int64 *)&v25);
    v10 = ViewInfoByView;
    if ( ViewInfoByView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2007LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)ViewInfoByView);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v24);
LABEL_10:
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v25);
      goto LABEL_7;
    }
    Reserved1 = v25.Reserved.Reserved1;
    v16 = 1;
    if ( !*((_BYTE *)v25.Reserved.Reserved1 + 80) )
    {
      if ( !v22[0] )
      {
LABEL_19:
        v16 = 0;
LABEL_20:
        Reserved1[80] = v16;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v24);
        if ( !v13 )
        {
          goto LABEL_25;
        }
        if ( ModalExperienceManagerTelemetry::IsEnabled(v17) )
        {
          wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
            v18,
            (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
          ModalExperienceManagerTelemetry::TraceDebugMsg_(
            v19,
            L"ClientWindowReadyForPresentationChanged: View ready - Make the view visible");
        }
        ((void (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, __int64 *), _QWORD))(*a2)[11])(
          a2,
          *((_QWORD *)Reserved1 + 3));
        *((_QWORD *)Reserved1 + 3) = 0LL;
        v20 = ModalWindowExperienceManager::_ShowView(this, (ModalExperienceManagerTelemetry **)Reserved1);
        v10 = v20;
        if ( v20 >= 0 )
        {
LABEL_25:
          wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v26,
            0);
          std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref(&v25);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          v10 = 0;
          goto LABEL_26;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2025LL,
          (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_10;
      }
      if ( *((int *)v25.Reserved.Reserved1 + 21) < 3 )
      {
        v13 = *((_DWORD *)v25.Reserved.Reserved1 + 21) == 1 || *((_BYTE *)v25.Reserved.Reserved1 + 81) == 0;
        *((_DWORD *)v25.Reserved.Reserved1 + 21) = v13 + 2;
      }
    }
    if ( v22[0] )
    {
      goto LABEL_20;
    }
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1996LL,
    (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_26:
  ModalExperienceManagerTelemetry::PresentationChangeActivity::~PresentationChangeActivity(v26);
  return v10;
}
