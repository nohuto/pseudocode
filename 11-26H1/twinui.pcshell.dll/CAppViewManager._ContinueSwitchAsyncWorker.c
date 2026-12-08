/*
 * XREFs of ?_ContinueSwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@VSwitchAsyncWorker@CAppViewManagerTelemetry@@PEAUIAsyncCallback@@@Z
 * Callers:
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIAsyncCallback@@@Z
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_4eb51ed923c3c5026d1aa1b932d3fcbb___1_long_::Invoke
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ?_AddPresentedWindowCallbackTrigger@CAppViewManager@@AEAAJW4PresentedWindowWaitType@1@PEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIAsyncCallback@@PEAK@Z
 *     ?_PrepareToSwitchHelper@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEBUTransferWindowOptions@@PEAPEAUIImmersiveApplicationInternal@@PEA_N4@Z
 *     ?_s_QueueCallback@CAppViewManager@@CAXPEAUIImmersiveApplicationInternal@@PEAUIAsyncCallback@@J@Z
 *     ?_TrySwitchToApplication@CAppViewManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?AcquireExclusive@CIAMGlobals@@QEAA?AVCAutoSRWExclusiveLock@@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PopulateSwitchAsyncPropertySet@@YAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AddSwitchAsyncContextToPositionerActivations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppViewManager::_ContinueSwitchAsyncWorker(
        __int64 a1,
        HWND a2,
        HWND a3,
        int a4,
        CAppViewManagerTelemetry::SwitchAsyncWorker *a5,
        struct IAsyncCallback *a6,
        __int64 a7)
{
  CAppViewManager *v10; // rbx
  __int64 v11; // rsi
  int v12; // r13d
  __int64 v13; // rcx
  int v14; // r12d
  struct IImmersiveApplicationInternal *v15; // rbx
  __int64 (__fastcall *v16)(struct IImmersiveApplicationInternal *, __int64, GUID *, __int64 *); // rdi
  __int64 *v17; // rax
  int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  char v22; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[7]; // [rsp+41h] [rbp-BFh] BYREF
  struct IImmersiveApplicationInternal *v24; // [rsp+48h] [rbp-B8h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v25; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-A8h]
  CAppViewManager *v27; // [rsp+60h] [rbp-A0h]
  struct IUnknown v28; // [rsp+68h] [rbp-98h] BYREF
  RTL_SRWLOCK *v29; // [rsp+70h] [rbp-90h] BYREF
  HWND v30; // [rsp+78h] [rbp-88h]
  CAppViewManagerTelemetry::SwitchAsyncWorker *v31; // [rsp+80h] [rbp-80h]
  _QWORD v32[3]; // [rsp+88h] [rbp-78h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-48h]
  volatile signed __int32 *v35[42]; // [rsp+C0h] [rbp-40h] BYREF

  v26 = a4;
  v30 = a2;
  v10 = (CAppViewManager *)a1;
  v27 = (CAppViewManager *)a1;
  v31 = a5;
  v32[2] = a5;
  CAppViewManagerTelemetry::SwitchAsyncWorker::TransferToCurrentThread(
    (__int64)a5,
    (struct wil::details::IFailureCallback *)v35);
  LODWORD(v11) = 0;
  v22 = 0;
  v23[0] = 0;
  v12 = 0;
  LODWORD(v25) = 0;
  v24 = 0LL;
  CIAMGlobals::AcquireExclusive(v13, &v29);
  v32[1] = 0LL;
  v32[0] = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  v14 = CAppViewManager::_PrepareToSwitchHelper(v10, a2, a3, a4, (__int64)v32, (__int64 *)&v24, &v22, v23);
  if ( v14 == 1 )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids);
    }
    LODWORD(v11) = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *, HWND, __int64, bool))(*(_QWORD *)v24 + 112LL))(
                     v24,
                     a3,
                     2LL,
                     (a4 & 1) == 0);
    if ( (int)v11 < 0 )
    {
      goto LABEL_10;
    }
    if ( a6 )
    {
      v28.lpVtbl = 0LL;
      v15 = v24;
      v16 = *(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *, __int64, GUID *, __int64 *))(*(_QWORD *)v24 + 352LL);
      v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v28);
      v18 = v16(v15, 3LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v17);
      v10 = v27;
      if ( v18 >= 0 )
      {
        LODWORD(v11) = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                         (__int64)v27,
                         2,
                         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v24,
                         (__int64)a3,
                         (IUnknown *)a6,
                         (int *)&v25);
        v12 = (int)v25;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      if ( (int)v11 < 0 )
      {
LABEL_10:
        (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, HWND, _QWORD))(*(_QWORD *)v24 + 224LL))(
          v24,
          a3,
          0LL);
      }
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v29);
  if ( v14 < 0 )
  {
    LODWORD(v11) = v14;
  }
  else if ( v22 )
  {
    v25 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AddSwitchAsyncContextToPositionerActivations>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_AddSwitchAsyncContextToPositionerActivations>::GetImpl'::`2'::impl,
      1u,
      v19);
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v20 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v34,
            (__int64 *)&v25);
    v34 = 0LL;
    if ( v20 >= 0 )
    {
      PopulateSwitchAsyncPropertySet((__int64)v30, (__int64)a3, v26, v25);
    }
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr);
    CAppViewManager::_TrySwitchToApplication(
      (IUnknown **)v10,
      (void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))v24,
      v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  }
  if ( a6 && !v12 )
  {
    CAppViewManager::_s_QueueCallback(v24, (IUnknown *)a6, v11);
  }
  if ( (int)v11 >= 0 )
  {
    v11 = v23[0] != 0;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v35, v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v35);
  CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker((volatile signed __int32 **)v31);
  return (unsigned int)v11;
}
