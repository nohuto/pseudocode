/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18014C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180089720 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180089EDC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008D748 (--4-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ @ 0x1800F5324 (--C-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUV.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z @ 0x180146854 (--$-8VInputGlobalToolHandler@@@std@@YA_NAEBV-$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z.c)
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801475F0 (--$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV-.c)
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180147E44 (--0-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___ @ 0x180148534 (wil--details--ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___--_ScopeExitFn__lambda_2bad.c)
 *     ??1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ @ 0x18014899C (--1OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAA@XZ.c)
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18014AB74 (-GetContextForView@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationAct.c)
 *     ?StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ @ 0x18014DD28 (-StartActivity@OnClientWindowReadyForPresentationChanged@ApplicationHostTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18014DDD8 (-Stop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18014E790 (-UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerIntero.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **),
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 (__fastcall *v10)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  int v11; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rbx
  _BYTE *v13; // rbx
  HostedApplicationExperienceManager *v14; // rcx
  char v15; // r15
  char v16; // di
  int v17; // eax
  int v18; // eax
  void *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  int v25; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v26; // [rsp+28h] [rbp-D8h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v27; // [rsp+30h] [rbp-D0h] BYREF
  void *v28; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  int v31; // [rsp+4Ch] [rbp-B4h] BYREF
  _QWORD v32[2]; // [rsp+50h] [rbp-B0h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v33; // [rsp+60h] [rbp-A0h] BYREF
  char v34; // [rsp+68h] [rbp-98h]
  _BYTE Parameter[32]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v36[42]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v36,
    (__int64)"OnClientWindowReadyForPresentationChanged");
  v36[0] = &ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::`vftable';
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::StartActivity((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)v36);
  LOBYTE(v25) = 0;
  v6 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, int *))(*(_QWORD *)a3 + 48LL))(
         a3,
         &v25);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( !(_BYTE)v25 )
    {
LABEL_43:
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v36);
      v7 = 0;
      goto LABEL_44;
    }
    v31 = 0;
    v6 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **), int *))(*a2)[6])(
           a2,
           &v31);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 839LL;
      goto LABEL_6;
    }
    if ( !v31 )
    {
      v7 = -2147023728;
      v9 = 2147943568LL;
      v8 = 840LL;
      goto LABEL_7;
    }
    v26 = 0LL;
    v10 = **a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v11 = v10(
            (struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *)a2,
            &GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5,
            &v26);
    v7 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34B,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_44;
    }
    v12 = v26;
    v27 = v26;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v27);
    v33 = v12;
    v27 = 0LL;
    v34 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    v27 = 0LL;
    v30 = 0;
    v28 = 0LL;
    wil::AcquireSRWLockExclusive(&v29, this + 26);
    HostedApplicationExperienceManager::GetContextForView((__int64)this, v32);
    if ( std::operator==<InputGlobalToolHandler>(v32) )
    {
      v7 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x360,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070490LL);
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v32);
LABEL_15:
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v29);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___((__int64 *)&v33);
      goto LABEL_12;
    }
    v13 = (_BYTE *)v32[0];
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=((__int64 *)&v27, (_QWORD *)(v32[0] + 8LL));
    v15 = v13[64];
    v16 = v13[88];
    if ( v13[65] )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(v14, v26);
      *(_BYTE *)(std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)v32) + 65) = 0;
    }
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v32);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v29);
    v17 = CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
            (CMarshaledInterface *)&v27,
            &v28);
    if ( v17 >= 0 )
    {
      CRPCTimeout::CRPCTimeout(Parameter, v16 != 0 ? 1800000 : 1000);
      v18 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v28 + 96LL))(v28, &v30);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x371,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v18);
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36E,
        (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
    }
    if ( !v30 )
    {
      wil::AcquireSRWLockExclusive(&v29, this + 26);
      HostedApplicationExperienceManager::GetContextForView((__int64)this, v32);
      if ( std::operator==<InputGlobalToolHandler>(v32) )
      {
        v7 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x37E,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x80070490LL);
        std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v32);
        goto LABEL_15;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v32[0] + 8LL));
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v32);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v29);
    }
    CRPCTimeout::CRPCTimeout(Parameter, v16 != 0 ? 1800000 : 1000);
    v19 = v28;
    if ( v30 )
    {
      if ( !v28 )
      {
        v7 = -2147418113;
        v20 = 2147549183LL;
        v21 = 909LL;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)v20);
LABEL_32:
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
        goto LABEL_16;
      }
    }
    else if ( !v28 )
    {
LABEL_42:
      CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      v34 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___((__int64 *)&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      goto LABEL_43;
    }
    if ( !v15 )
    {
      v22 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v28 + 80LL))(v28, v31);
      v7 = v22;
      if ( v22 < 0 )
      {
        v20 = (unsigned int)v22;
        v21 = 917LL;
        goto LABEL_31;
      }
      wil::AcquireSRWLockExclusive(&v29, this + 26);
      HostedApplicationExperienceManager::GetContextForView((__int64)this, v32);
      if ( std::operator==<InputGlobalToolHandler>(v32) )
      {
        v7 = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x39A,
          (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)0x80070490LL);
        std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v32);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v29);
        goto LABEL_32;
      }
      *(_BYTE *)(v32[0] + 64LL) = 1;
      std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v32);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v29);
      v19 = v28;
    }
    v23 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v19 + 88LL))(v19);
    v7 = v23;
    if ( v23 < 0 )
    {
      v20 = (unsigned int)v23;
      v21 = 930LL;
      goto LABEL_31;
    }
    goto LABEL_42;
  }
  v8 = 834LL;
LABEL_6:
  v9 = (unsigned int)v6;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v9);
LABEL_44:
  ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged::~OnClientWindowReadyForPresentationChanged((ApplicationHostTelemetry::OnClientWindowReadyForPresentationChanged *)v36);
  return v7;
}
