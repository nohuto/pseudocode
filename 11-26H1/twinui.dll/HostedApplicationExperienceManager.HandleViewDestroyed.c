/*
 * XREFs of ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$?8VInputGlobalToolHandler@@@std@@YA_NAEBV?$shared_ptr@VInputGlobalToolHandler@@@0@$$T@Z
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@std@@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@0@V10@V10@AEBV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@0@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIClassFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$Unmarshal@UIHostedApplicationActivationManagerPrivateCallbacks@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationActivationManagerPrivateCallbacks@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1HandleViewDestroyed@ApplicationHostTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4?$shared_ptr@Vsrwlock@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??C?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UViewSizePair@@@std@@@std@@@std@@QEBAPEAUViewSizePair@@XZ
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z
 *     ?GetContextForView@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@HandleViewDestroyed@ApplicationHostTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall HostedApplicationExperienceManager::HandleViewDestroyed(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))
{
  _QWORD *ContextForView; // rax
  unsigned int v5; // edi
  __int64 v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // r8
  __int64 v10; // r10
  _QWORD *v11; // rax
  __int64 v12; // rcx
  HostedApplicationExperienceManager *v13; // rcx
  __int64 (__fastcall *v14)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rdi
  __int64 *v15; // rax
  int v16; // eax
  int v17; // eax
  int v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  void *v20; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22[2]; // [rsp+38h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v23; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v27[42]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"HandleViewDestroyed");
  v27[0] = (volatile signed __int32 *)&ApplicationHostTelemetry::HandleViewDestroyed::`vftable';
  ApplicationHostTelemetry::HandleViewDestroyed::StartActivity((ApplicationHostTelemetry::HandleViewDestroyed *)v27);
  v21 = 0LL;
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v22);
  wil::AcquireSRWLockExclusive(&v23, this + 26);
  ContextForView = HostedApplicationExperienceManager::GetContextForView((__int64)this, v24, (__int64)a2);
  std::shared_ptr<wil::srwlock>::operator=(v22, ContextForView);
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v24);
  if ( std::operator==<InputGlobalToolHandler>(v22) )
  {
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v22);
    v5 = -2147023728;
  }
  else
  {
    v6 = v22[0];
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::operator=(&v21, (_QWORD *)(v22[0] + 8));
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
      (__int64)&this[27],
      &v26);
    v8 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
           v7,
           v24);
    std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>>>,std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>(
      &v25,
      (_QWORD *)*v8,
      v9,
      v22);
    v11 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
            v10,
            v24);
    if ( v25 != *v11 )
    {
      std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
        v12,
        v24,
        v25);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v6 + 8));
    *(_QWORD *)(v6 + 56) = 0LL;
    if ( *(_BYTE *)(v6 + 65) )
    {
      HostedApplicationExperienceManager::UnboostViewPriority(v13, a2);
      *(_BYTE *)(std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ViewSizePair>>>::operator->((__int64)v22) + 65) = 0;
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v23);
    std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v22);
    *(_QWORD *)v19 = 0LL;
    v14 = **a2;
    v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IClassFactory>>((__int64 *)v19);
    v16 = v14(
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a2,
            &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
            v15);
    v5 = v16;
    if ( v16 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v19 + 88LL))(*(_QWORD *)v19, 0LL);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1085LL,
          (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          (const char *)(unsigned int)v17);
      }
      v20 = 0LL;
      if ( (int)CMarshaledInterface::Unmarshal<IHostedApplicationActivationManagerPrivateCallbacks>(
                  (CMarshaledInterface *)&v21,
                  &v20) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 56LL))(v20);
      }
      wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
      v5 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1084LL,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  ApplicationHostTelemetry::HandleViewDestroyed::~HandleViewDestroyed(v27);
  return v5;
}
