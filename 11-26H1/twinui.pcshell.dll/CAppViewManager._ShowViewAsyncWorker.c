/*
 * XREFs of ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0AEBUShowViewAsyncOptions@1@PEAUIPropertySet@Collections@Foundation@Windows@@PEAUIAsyncCallback@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     ?_ShowAsViewModeWorker@CAppViewManager@@AEAAJPEAUIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPresentationRequestedArgs@@@Z
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIAsyncCallback@@@Z
 *     _lambda_63662cd9376551e4950848a042514280_::operator()
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_4af9e279c0557e674118e7fededcb641___1_long_::Invoke
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0CAutoApplicationCreationResourceGuarantee@@QEAA@PEAUIIAMServiceProvider@@@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIAsyncCallback@@PEAK@Z
 *     ?_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N@Z
 *     ?_IsMultiViewOperationAllowed@CAppViewManager@@AEAA_NPEAUIImmersiveApplicationInternal@@@Z
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@PEAUIAsyncCallback@@J@Z
 *     ?_TrySwitchToApplication@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetAppActivationResponse@PositionerPropertySetHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@E@Z
 *     ?SetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@PEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?SetTargetViewSizePreference@ViewSizePreferenceHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z
 *     ?StartActivity@ShowViewAsyncWorker@CAppViewManagerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_ll
 *     WPP_SF_qqLL
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall CAppViewManager::_ShowViewAsyncWorker(
        CAppViewManager *this,
        HWND a2,
        HWND a3,
        const struct CAppViewManager::ShowViewAsyncOptions *a4,
        struct Windows::Foundation::Collections::IPropertySet *a5,
        struct IAsyncCallback *a6,
        struct IPresentationRequestedArgs *a7)
{
  CAppViewManager *v10; // r12
  __int64 v11; // r15
  bool v12; // bl
  __int64 v13; // r8
  bool v14; // sf
  int v15; // eax
  char v16; // si
  char v17; // r15
  int v18; // r14d
  RTL_SRWLOCK *v19; // rbx
  __int64 v20; // r8
  int GlomForWindow; // edi
  bool v22; // r12
  CAppViewManager *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // si
  CAppViewManager *v27; // rdx
  unsigned int *v28; // rbx
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v29; // rdx
  int v30; // eax
  __int64 v31; // rsi
  __int64 (__fastcall *v32)(__int64, HWND, struct IImmersiveApplicationInternal *, CAppViewManager *, struct IImmersiveApplicationInternal **); // rdi
  int v33; // eax
  int v34; // esi
  RTL_SRWLOCK *v35; // rbx
  struct IAsyncCallback *v36; // r13
  struct IImmersiveApplicationInternal *v37; // rcx
  struct IImmersiveApplicationInternal *v38; // rcx
  struct IImmersiveApplicationInternal *v39; // rcx
  struct IIAMServiceProvider *v40; // rcx
  __int64 v42; // [rsp+20h] [rbp-E0h]
  bool v43; // [rsp+40h] [rbp-C0h] BYREF
  bool v44; // [rsp+41h] [rbp-BFh] BYREF
  char v45; // [rsp+42h] [rbp-BEh]
  CAppViewManager *v46; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  struct IImmersiveApplicationInternal *v48; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveApplicationInternal *v49; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveApplicationInternal *v50; // [rsp+68h] [rbp-98h] BYREF
  struct IAsyncCallback *v51; // [rsp+70h] [rbp-90h]
  struct IIAMServiceProvider *v52; // [rsp+78h] [rbp-88h] BYREF
  HWND v53; // [rsp+80h] [rbp-80h]
  PSRWLOCK v54; // [rsp+88h] [rbp-78h] BYREF
  CAppViewManager *v55; // [rsp+90h] [rbp-70h]
  unsigned int *v56; // [rsp+98h] [rbp-68h]
  HWND v57; // [rsp+A0h] [rbp-60h]
  PSRWLOCK v58; // [rsp+A8h] [rbp-58h]
  __int64 v59; // [rsp+B0h] [rbp-50h]
  __int64 v60[2]; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v62; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v63[42]; // [rsp+F0h] [rbp-10h] BYREF

  v56 = (unsigned int *)a4;
  v57 = a3;
  v53 = a2;
  v10 = this;
  v46 = this;
  v55 = a5;
  v51 = a6;
  v58 = (PSRWLOCK)a7;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v63,
    (__int64)"ShowViewAsyncWorker");
  v63[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  CAppViewManagerTelemetry::ShowViewAsyncWorker::StartActivity((CAppViewManagerTelemetry::ShowViewAsyncWorker *)v63);
  v11 = *((_QWORD *)a4 + 1);
  v59 = v11;
  v12 = 0;
  if ( a5 )
  {
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v54,
      a5);
    v62 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ClientRequestedNavigationType",
      0x1Eu,
      0x1Du);
    LODWORD(v47) = 0;
    v14 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v54, v62, v13, &v47) < 0;
    v15 = 0;
    if ( !v14 )
    {
      v15 = v47;
    }
    v12 = v15 == 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v54);
  }
  if ( !v11 && !v12 || (v16 = 1, a2 != a3) )
  {
    v16 = 0;
  }
  v52 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  (***((void (__fastcall ****)(_QWORD, GUID *, struct IIAMServiceProvider **))v10 + 15))(
    *((_QWORD *)v10 + 15),
    &GUID_5f75d642_3fd3_46f6_86d3_a4aee3c0ffee,
    &v52);
  CAutoApplicationCreationResourceGuarantee::CAutoApplicationCreationResourceGuarantee(
    (CAutoApplicationCreationResourceGuarantee *)v60,
    v52);
  v17 = 1;
  v18 = 0;
  LODWORD(v47) = 0;
  v50 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v45 = 0;
  v44 = 0;
  v43 = 0;
  v19 = CApplicationManagerUtility::g_pIAMGlobals;
  v54 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    WPP_SF_qqLL(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), (__int64)v56, v20, v53, a3, *v56, v56[1]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v49);
  GlomForWindow = CAppViewManager::_GetGlomForWindow(v10, a3, &v49, &v43);
  if ( GlomForWindow < 0 )
  {
    goto LABEL_23;
  }
  v22 = v43;
  if ( v16 && !v43 )
  {
    v57 = (HWND)(*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v49 + 384LL))(v49);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  GlomForWindow = CAppViewManager::_GetGlomForWindow(v46, v53, &v50, &v44);
  if ( GlomForWindow < 0 )
  {
    goto LABEL_22;
  }
  if ( !v22 && !v16 )
  {
    v17 = 0;
    v18 = 1;
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      LODWORD(v42) = (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v49 + 416LL))(v49);
      WPP_SF_ll(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), v24, v25, 0, v42);
    }
LABEL_22:
    v10 = v46;
    goto LABEL_23;
  }
  if ( !CAppViewManager::_IsMultiViewOperationAllowed(v23, v50) )
  {
    v17 = 0;
    v18 = -2147024891;
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xCu,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids);
    }
    goto LABEL_22;
  }
  if ( v44 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v48, &v50);
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xDu,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids);
    }
    v18 = v47;
    v10 = v46;
  }
  else
  {
    v10 = v46;
    v31 = *((_QWORD *)v46 + 15);
    v32 = *(__int64 (__fastcall **)(__int64, HWND, struct IImmersiveApplicationInternal *, CAppViewManager *, struct IImmersiveApplicationInternal **))(*(_QWORD *)v31 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
    v33 = v32(v31, v53, v50, v55, &v48);
    GlomForWindow = v33;
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_d(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xEu,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids,
        v33);
    }
    v18 = v47;
    if ( GlomForWindow < 0 )
    {
      goto LABEL_23;
    }
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, __int64))(*(_QWORD *)v48 + 368LL))(v48, 2LL);
    v45 = 1;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v49 + 416LL))(v49) )
  {
LABEL_23:
    v26 = 0;
    goto LABEL_24;
  }
  v26 = 1;
LABEL_24:
  if ( v19 )
  {
    ReleaseSRWLockExclusive(v19);
  }
  if ( GlomForWindow >= 0 && v17 )
  {
    v46 = v55;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v46);
    v27 = v46;
    if ( !v46 )
    {
      v62 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      GlomForWindow = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                        v62,
                        (__int64 *)&v46);
      v62 = 0LL;
      if ( GlomForWindow < 0 )
      {
LABEL_58:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
        goto LABEL_59;
      }
      v27 = v46;
    }
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v47,
      v27);
    v28 = v56;
    GlomForWindow = ViewSizePreferenceHelpers::SetTargetViewSizePreference(
                      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v47,
                      *v56);
    if ( GlomForWindow >= 0 )
    {
      if ( v59 )
      {
        LOBYTE(v29) = 1;
        v30 = PositionerPropertySetHelpers::SetAppActivationResponse((PositionerPropertySetHelpers *)&v47, v29);
      }
      else
      {
        v30 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v47,
                (unsigned int)v57,
                v28[1]);
      }
      GlomForWindow = v30;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
    if ( GlomForWindow >= 0 )
    {
      if ( v26 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr);
      }
      if ( !v45
        || (GlomForWindow = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, CAppViewManager *, PSRWLOCK, struct IImmersiveApplicationInternal *))(**((_QWORD **)v10 + 15) + 152LL))(
                              *((_QWORD *)v10 + 15),
                              v48,
                              v46,
                              v58,
                              v49),
            GlomForWindow >= 0) )
      {
        GlomForWindow = CAppViewManager::_TrySwitchToApplication(
                          (IUnknown **)v10,
                          (void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))v48,
                          v46);
      }
    }
    goto LABEL_58;
  }
LABEL_59:
  v34 = 0;
  LODWORD(v47) = 0;
  v35 = CApplicationManagerUtility::g_pIAMGlobals;
  v58 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( GlomForWindow < 0 )
  {
    if ( v48 && v50 && v50 != v48 )
    {
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, _QWORD))(**((_QWORD **)v10 + 15) + 104LL))(
        *((_QWORD *)v10 + 15),
        v48,
        v50,
        0LL);
    }
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_d(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xFu,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids,
        GlomForWindow);
    }
    goto LABEL_67;
  }
  if ( !v17 )
  {
LABEL_67:
    v36 = v51;
    goto LABEL_68;
  }
  v36 = v51;
  if ( v51 && (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v48 + 472LL))(v48) )
  {
    GlomForWindow = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                      (__int64)v10,
                      1,
                      (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v48,
                      (__int64)v53,
                      (IUnknown *)v36,
                      (int *)&v47);
    v34 = v47;
  }
LABEL_68:
  if ( v35 )
  {
    ReleaseSRWLockExclusive(v35);
  }
  if ( v36 && !v34 )
  {
    if ( GlomForWindow < 0 )
    {
      v18 = GlomForWindow;
    }
    CAppViewManager::_s_QueueCallback(v49, (IUnknown *)v36, v18);
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_d(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0x10u,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids,
        v18);
    }
  }
  if ( GlomForWindow >= 0 )
  {
    GlomForWindow = v17 != 0;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v63, GlomForWindow);
  v37 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v37 + 16LL))(v37);
  }
  v38 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v39 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v39 + 16LL))(v39);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v60[0] + 48LL))(v60[0]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v60);
  v40 = v52;
  if ( v52 )
  {
    v52 = 0LL;
    (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)v40 + 16LL))(v40);
  }
  v63[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v63);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v63);
  return (unsigned int)GlomForWindow;
}
