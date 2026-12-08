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
  HWND v8; // rdi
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
  bool v21; // r12
  CAppViewManager *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // si
  CAppViewManager *v26; // rdx
  unsigned int *v27; // rbx
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v28; // rdx
  int v29; // eax
  __int64 v30; // rsi
  int v31; // eax
  int v32; // esi
  RTL_SRWLOCK *v33; // rbx
  struct IAsyncCallback *v34; // r13
  struct IImmersiveApplicationInternal *v35; // rcx
  struct IImmersiveApplicationInternal *v36; // rcx
  struct IImmersiveApplicationInternal *v37; // rcx
  struct IIAMServiceProvider *v38; // rcx
  __int64 v40; // [rsp+20h] [rbp-E0h]
  bool v41; // [rsp+40h] [rbp-C0h] BYREF
  bool v42; // [rsp+41h] [rbp-BFh] BYREF
  char v43; // [rsp+42h] [rbp-BEh]
  CAppViewManager *v44; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+50h] [rbp-B0h] BYREF
  struct IImmersiveApplicationInternal *v46; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveApplicationInternal *v47; // [rsp+60h] [rbp-A0h] BYREF
  struct IImmersiveApplicationInternal *v48; // [rsp+68h] [rbp-98h] BYREF
  struct IAsyncCallback *v49; // [rsp+70h] [rbp-90h]
  struct IIAMServiceProvider *v50; // [rsp+78h] [rbp-88h] BYREF
  HWND v51; // [rsp+80h] [rbp-80h]
  PSRWLOCK v52; // [rsp+88h] [rbp-78h] BYREF
  CAppViewManager *v53; // [rsp+90h] [rbp-70h]
  unsigned int *v54; // [rsp+98h] [rbp-68h]
  HWND v55; // [rsp+A0h] [rbp-60h]
  struct IPresentationRequestedArgs *v56; // [rsp+A8h] [rbp-58h]
  __int64 v57; // [rsp+B0h] [rbp-50h]
  __int64 v58[2]; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v60; // [rsp+E0h] [rbp-20h]
  volatile signed __int32 *v61[42]; // [rsp+F0h] [rbp-10h] BYREF

  v54 = (unsigned int *)a4;
  v8 = a3;
  v55 = a3;
  v51 = a2;
  v10 = this;
  v44 = this;
  v53 = a5;
  v49 = a6;
  v56 = a7;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v61,
    (__int64)"ShowViewAsyncWorker");
  v61[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  CAppViewManagerTelemetry::ShowViewAsyncWorker::StartActivity((CAppViewManagerTelemetry::ShowViewAsyncWorker *)v61);
  v11 = *((_QWORD *)a4 + 1);
  v57 = v11;
  v12 = 0;
  if ( a5 )
  {
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v52,
      a5);
    v60 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ClientRequestedNavigationType",
      0x1Eu,
      0x1Du);
    LODWORD(v45) = 0;
    v14 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(&v52, v60, v13, &v45) < 0;
    v15 = 0;
    if ( !v14 )
    {
      v15 = v45;
    }
    v12 = v15 == 2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  }
  if ( !v11 && !v12 || (v16 = 1, a2 != v8) )
  {
    v16 = 0;
  }
  v50 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v50);
  (***((void (__fastcall ****)(_QWORD, GUID *, struct IIAMServiceProvider **))v10 + 15))(
    *((_QWORD *)v10 + 15),
    &GUID_5f75d642_3fd3_46f6_86d3_a4aee3c0ffee,
    &v50);
  CAutoApplicationCreationResourceGuarantee::CAutoApplicationCreationResourceGuarantee(
    (CAutoApplicationCreationResourceGuarantee *)v58,
    v50);
  v17 = 1;
  v18 = 0;
  LODWORD(v45) = 0;
  v48 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v43 = 0;
  v42 = 0;
  v41 = 0;
  v19 = CApplicationManagerUtility::g_pIAMGlobals;
  v52 = CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqLL(WPP_GLOBAL_Control->Logger, (__int64)v54, v20, v51, v8, *v54, v54[1]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  LODWORD(v8) = CAppViewManager::_GetGlomForWindow(v10, v8, &v47, &v41);
  if ( (int)v8 < 0 )
  {
    goto LABEL_23;
  }
  v21 = v41;
  if ( v16 && !v41 )
  {
    v55 = (HWND)(*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v47 + 384LL))(v47);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
  LODWORD(v8) = CAppViewManager::_GetGlomForWindow(v44, v51, &v48, &v42);
  if ( (int)v8 < 0 )
  {
    goto LABEL_22;
  }
  if ( !v21 && !v16 )
  {
    v17 = 0;
    v18 = 1;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v40) = (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v47 + 416LL))(v47);
      WPP_SF_ll(WPP_GLOBAL_Control->Logger, v23, v24, 0, v40);
    }
LABEL_22:
    v10 = v44;
    goto LABEL_23;
  }
  if ( !CAppViewManager::_IsMultiViewOperationAllowed(v22, v48) )
  {
    v17 = 0;
    v18 = -2147024891;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids);
    }
    goto LABEL_22;
  }
  if ( v42 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v46, &v48);
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids);
    }
    v18 = v45;
    v10 = v44;
  }
  else
  {
    v10 = v44;
    v30 = *((_QWORD *)v44 + 15);
    v8 = *(HWND *)(*(_QWORD *)v30 + 88LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    v31 = ((__int64 (__fastcall *)(__int64, HWND, struct IImmersiveApplicationInternal *, CAppViewManager *, struct IImmersiveApplicationInternal **))v8)(
            v30,
            v51,
            v48,
            v53,
            &v46);
    LODWORD(v8) = v31;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids, v31);
    }
    v18 = v45;
    if ( (int)v8 < 0 )
    {
      goto LABEL_23;
    }
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, __int64))(*(_QWORD *)v46 + 368LL))(v46, 2LL);
    v43 = 1;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v47 + 416LL))(v47) )
  {
LABEL_23:
    v25 = 0;
    goto LABEL_24;
  }
  v25 = 1;
LABEL_24:
  if ( v19 )
  {
    ReleaseSRWLockExclusive(v19);
  }
  if ( (int)v8 >= 0 && v17 )
  {
    v44 = v53;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v44);
    v26 = v44;
    if ( !v44 )
    {
      v60 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Foundation.Collections.ValueSet",
        0x28u,
        0x27u);
      LODWORD(v8) = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                      v60,
                      (__int64 *)&v44);
      v60 = 0LL;
      if ( (int)v8 < 0 )
      {
LABEL_58:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        goto LABEL_59;
      }
      v26 = v44;
    }
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v45,
      v26);
    v27 = v54;
    LODWORD(v8) = ViewSizePreferenceHelpers::SetTargetViewSizePreference(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v45,
                    *v54);
    if ( (int)v8 >= 0 )
    {
      if ( v57 )
      {
        LOBYTE(v28) = 1;
        v29 = PositionerPropertySetHelpers::SetAppActivationResponse((PositionerPropertySetHelpers *)&v45, v28);
      }
      else
      {
        v29 = ViewSizePreferenceHelpers::SetSourceViewSizePreference(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v45,
                (unsigned int)v55,
                v27[1]);
      }
      LODWORD(v8) = v29;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    if ( (int)v8 >= 0 )
    {
      if ( v25 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr);
      }
      if ( !v43
        || (LODWORD(v8) = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, CAppViewManager *, struct IPresentationRequestedArgs *, struct IImmersiveApplicationInternal *))(**((_QWORD **)v10 + 15) + 152LL))(
                            *((_QWORD *)v10 + 15),
                            v46,
                            v44,
                            v56,
                            v47),
            (int)v8 >= 0) )
      {
        LODWORD(v8) = CAppViewManager::_TrySwitchToApplication(
                        (IUnknown **)v10,
                        (void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))v46,
                        v44);
      }
    }
    goto LABEL_58;
  }
LABEL_59:
  v32 = 0;
  LODWORD(v45) = 0;
  v33 = CApplicationManagerUtility::g_pIAMGlobals;
  v56 = (struct IPresentationRequestedArgs *)CApplicationManagerUtility::g_pIAMGlobals;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  if ( (int)v8 < 0 )
  {
    if ( v46 && v48 && v48 != v46 )
    {
      (*(void (__fastcall **)(_QWORD, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, _QWORD))(**((_QWORD **)v10 + 15) + 104LL))(
        *((_QWORD *)v10 + 15),
        v46,
        v48,
        0LL);
    }
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids, (int)v8);
    }
    goto LABEL_67;
  }
  if ( !v17 )
  {
LABEL_67:
    v34 = v49;
    goto LABEL_68;
  }
  v34 = v49;
  if ( v49 && (*(unsigned __int8 (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v46 + 472LL))(v46) )
  {
    LODWORD(v8) = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                    (__int64)v10,
                    1,
                    (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v46,
                    (__int64)v51,
                    (IUnknown *)v34,
                    (int *)&v45);
    v32 = v45;
  }
LABEL_68:
  if ( v33 )
  {
    ReleaseSRWLockExclusive(v33);
  }
  if ( v34 && !v32 )
  {
    if ( (int)v8 < 0 )
    {
      v18 = (int)v8;
    }
    CAppViewManager::_s_QueueCallback(v47, (IUnknown *)v34, v18);
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x10u, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids, v18);
    }
  }
  if ( (int)v8 >= 0 )
  {
    v8 = (HWND)(v17 != 0);
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v61, (int)v8);
  v35 = v47;
  if ( v47 )
  {
    v47 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v35 + 16LL))(v35);
  }
  v36 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v36 + 16LL))(v36);
  }
  v37 = v48;
  if ( v48 )
  {
    v48 = 0LL;
    (*(void (__fastcall **)(struct IImmersiveApplicationInternal *))(*(_QWORD *)v37 + 16LL))(v37);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v58[0] + 48LL))(v58[0]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v58);
  v38 = v50;
  if ( v50 )
  {
    v50 = 0LL;
    (*(void (__fastcall **)(struct IIAMServiceProvider *))(*(_QWORD *)v38 + 16LL))(v38);
  }
  v61[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::ShowViewAsyncWorker::`vftable';
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v61);
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v61);
  return (unsigned int)v8;
}
