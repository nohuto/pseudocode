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
        struct IAsyncCallback *a6)
{
  CAppViewManager *v9; // rbx
  int v10; // esi
  int v11; // r13d
  __int64 v12; // rcx
  int v13; // r12d
  struct IImmersiveApplicationInternal *v14; // rbx
  __int64 (__fastcall *v15)(struct IImmersiveApplicationInternal *, __int64, GUID *, __int64 *); // rdi
  __int64 *v16; // rax
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  char v21; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[7]; // [rsp+41h] [rbp-BFh] BYREF
  struct IImmersiveApplicationInternal *v23; // [rsp+48h] [rbp-B8h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v25; // [rsp+58h] [rbp-A8h]
  CAppViewManager *v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  RTL_SRWLOCK *v28; // [rsp+70h] [rbp-90h] BYREF
  HWND v29; // [rsp+78h] [rbp-88h]
  CAppViewManagerTelemetry::SwitchAsyncWorker *v30; // [rsp+80h] [rbp-80h]
  _QWORD v31[3]; // [rsp+88h] [rbp-78h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-48h]
  volatile signed __int32 *v34[42]; // [rsp+C0h] [rbp-40h] BYREF

  v25 = a4;
  v29 = a2;
  v9 = (CAppViewManager *)a1;
  v26 = (CAppViewManager *)a1;
  v30 = a5;
  v31[2] = a5;
  CAppViewManagerTelemetry::SwitchAsyncWorker::TransferToCurrentThread(
    (__int64)a5,
    (struct wil::details::IFailureCallback *)v34);
  v10 = 0;
  v21 = 0;
  v22[0] = 0;
  v11 = 0;
  LODWORD(v24) = 0;
  v23 = 0LL;
  CIAMGlobals::AcquireExclusive(v12, &v28);
  v31[1] = 0LL;
  v31[0] = a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  v13 = CAppViewManager::_PrepareToSwitchHelper(v9, a2, a3, a4, (__int64)v31, (__int64 *)&v23, &v21, v22);
  if ( v13 == 1 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0x11u,
        &WPP_f34efeb642fd315adf042c2aa30cbd6c_Traceguids);
    }
    v10 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *, HWND, __int64, bool))(*(_QWORD *)v23 + 112LL))(
            v23,
            a3,
            2LL,
            (a4 & 1) == 0);
    if ( v10 < 0 )
    {
      goto LABEL_10;
    }
    if ( a6 )
    {
      v27 = 0LL;
      v14 = v23;
      v15 = *(__int64 (__fastcall **)(struct IImmersiveApplicationInternal *, __int64, GUID *, __int64 *))(*(_QWORD *)v23 + 352LL);
      v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>>(&v27);
      v17 = v15(v14, 3LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, v16);
      v9 = v26;
      if ( v17 >= 0 )
      {
        v10 = CAppViewManager::_AddPresentedWindowCallbackTrigger(
                (__int64)v26,
                2,
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64))v23,
                (__int64)a3,
                (IUnknown *)a6,
                (int *)&v24);
        v11 = (int)v24;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      if ( v10 < 0 )
      {
LABEL_10:
        (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, HWND, _QWORD))(*(_QWORD *)v23 + 224LL))(
          v23,
          a3,
          0LL);
      }
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v28);
  if ( v13 < 0 )
  {
    v10 = v13;
  }
  else if ( v21 )
  {
    v24 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AddSwitchAsyncContextToPositionerActivations>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_AddSwitchAsyncContextToPositionerActivations>::GetImpl'::`2'::impl,
      1u,
      v18);
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v19 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v33,
            (__int64 *)&v24);
    v33 = 0LL;
    if ( v19 >= 0 )
    {
      PopulateSwitchAsyncPropertySet((__int64)v29, (__int64)a3, v25, v24);
    }
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[21].Ptr + 24LL))(CApplicationManagerUtility::g_pIAMGlobals[21].Ptr);
    CAppViewManager::_TrySwitchToApplication(
      (IUnknown **)v9,
      (void (__fastcall ***)(struct IImmersiveApplicationInternal *, GUID *, __int64 *))v23,
      v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  }
  if ( a6 && !v11 )
  {
    CAppViewManager::_s_QueueCallback(v23, (IUnknown *)a6, v10);
  }
  if ( v10 >= 0 )
  {
    v10 = v22[0] != 0;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v34, v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker(v34);
  CAppViewManagerTelemetry::SwitchAsyncWorker::~SwitchAsyncWorker((volatile signed __int32 **)v30);
  return (unsigned int)v10;
}
