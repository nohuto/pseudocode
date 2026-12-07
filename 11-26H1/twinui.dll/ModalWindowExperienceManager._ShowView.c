/*
 * XREFs of ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 *     ?ShowDependentView@ModalWindowExperienceManager@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPEAUIModalExperienceDefaultOptions@ModalExperience@456@@Z
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0_lambda_9fc94d21f183ab677b68d83a8859f594_@@QEAA@PEAVStringFeedbackEngineExternal@@AEBUEventRegistrationToken@@@Z
 *     ??1?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ShowModalActivity@ModalExperienceManagerTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z
 *     ?_InvokeModalExperienceEventForExperience@ModalWindowExperienceManager@@CAJPEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@W4ModalExperienceViewState@3456@@Z
 *     ?Destroy@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$shared_object@V?$ActivityData@VModalExperienceManagerTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@ShowModalActivity@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator()
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ModalWindowExperienceManager::_ShowView(
        ModalWindowExperienceManager *this,
        ModalExperienceManagerTelemetry **a2)
{
  __m128i v4; // xmm6
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned __int16 **v7; // r8
  ModalExperienceManagerTelemetry *v8; // rcx
  void *value; // rbx
  int v10; // eax
  unsigned int v11; // esi
  unsigned __int64 v12; // xmm0_8
  __int64 v13; // rcx
  __int64 v14; // rcx
  ModalExperienceManagerTelemetry *v15; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  ModalExperienceManagerTelemetry *v20; // rcx
  int v21; // eax
  int v22; // eax
  unsigned int v23; // ebx
  struct EventRegistrationToken pv[3]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h]
  void **v26; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v27[272]; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v28; // [rsp+160h] [rbp+58h] BYREF
  _BYTE v29[48]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  pv[0].value = (__int64)a2;
  v4 = *(__m128i *)_lambda_9fc94d21f183ab677b68d83a8859f594_::_lambda_9fc94d21f183ab677b68d83a8859f594_(
                     (_lambda_9fc94d21f183ab677b68d83a8859f594_ *)&pv[1],
                     this,
                     pv);
  *(__m128i *)&pv[1].value = v4;
  LOBYTE(v25) = 1;
  if ( ModalExperienceManagerTelemetry::IsEnabled(v5) )
  {
    wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
      v6,
      (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
    ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v8, L"Showing view", a2[4]);
  }
  pv[0].value = 0LL;
  CallerIdentity::GetImmersiveAppIdFromWindow(a2[5], pv, v7);
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v26,
    (__int64)"ShowModalActivity");
  v26 = &ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
  value = (void *)pv[0].value;
  ModalExperienceManagerTelemetry::ShowModalActivity::StartActivity(
    (ModalExperienceManagerTelemetry::ShowModalActivity *)&v26,
    (const unsigned __int16 *)pv[0].value);
  v10 = (*(__int64 (__fastcall **)(ModalExperienceManagerTelemetry *))(*(_QWORD *)a2[1] + 112LL))(a2[1]);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1051LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((volatile signed __int32 **)&v26);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pv);
    v12 = _mm_srli_si128(v4, 8).m128i_u64[0];
    if ( ModalExperienceManagerTelemetry::IsEnabled(v13) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v14,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
        v15,
        L"ShowViewTriggered failed, dismissing view",
        *(ModalExperienceManagerTelemetry **)(v12 + 32));
    }
LABEL_6:
    ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
      (ModalWindowExperienceManager *)v4.m128i_i64[0],
      *(struct EventRegistrationToken *)(v12 + 32));
    return v11;
  }
  v17 = (*(__int64 (__fastcall **)(ModalExperienceManagerTelemetry *, _QWORD))(*(_QWORD *)a2[1] + 128LL))(a2[1], 0LL);
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1054LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v17);
    ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((volatile signed __int32 **)&v26);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pv);
    v12 = _mm_srli_si128(v4, 8).m128i_u64[0];
    if ( ModalExperienceManagerTelemetry::IsEnabled(v18) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v19,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(
        v20,
        L"ShowViewTriggered failed, dismissing view",
        *(ModalExperienceManagerTelemetry **)(v12 + 32));
    }
    goto LABEL_6;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CUIPopupHelper>::GetImpl'::`2'::impl,
    1u,
    3u);
  v21 = ModalExperienceDialog::OnSplashScreenDismissed(a2[7]);
  v11 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1067LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v21);
    v26 = &ModalExperienceManagerTelemetry::ShowModalActivity::`vftable';
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v26);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v29);
    wil::details::shared_object<wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v28);
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ModalExperienceManagerTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
    if ( value )
    {
      CoTaskMemFree(value);
    }
    LOBYTE(v25) = 0;
    lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator()((__int64)&pv[1]);
    return v11;
  }
  LOBYTE(v25) = 0;
  v22 = ModalWindowExperienceManager::_InvokeModalExperienceEventForExperience(
          ((unsigned __int64)this + 120) & -(__int64)(this != 0LL),
          (__int64)a2,
          2);
  v23 = v22;
  if ( v22 >= 0 )
  {
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &v26,
      0);
    ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((volatile signed __int32 **)&v26);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1074LL,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v22);
    ModalExperienceManagerTelemetry::ShowModalActivity::~ShowModalActivity((volatile signed __int32 **)&v26);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)pv);
    return v23;
  }
}
