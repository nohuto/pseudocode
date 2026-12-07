/*
 * XREFs of ?Destroy@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 * Callers:
 *     ??1AddWindowToGlom@CAppManagerTelemetry@@QEAA@XZ
 *     ??1CloseHungApp@CAppManagerTelemetry@@QEAA@XZ
 *     ??1ConsolidateView@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1DeleteWindow@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1GetWindowAndPrepareForActivation@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1HandleApplicationRequestActivation@CAppManagerTelemetry@@QEAA@XZ
 *     ??1Initialization@CFramePresentationTelemetry@@QEAA@XZ
 *     ??1Initialization@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1OnShellHookMessage@IamTraceLogging@@QEAA@XZ
 *     ??1PrepareToSwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1PrepareToSwitchHelper@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1PresentWindow@CFramePresentationTelemetry@@QEAA@XZ
 *     ??1ProcessNewWindow@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1ReconcileApplicationViewState@CFramePresentationTelemetry@@QEAA@XZ
 *     ??1SetApplicationWindow@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1SetPendingApplicationWindow@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1SetViewPosition@CImmersiveAppTelemetry@@QEAA@XZ
 *     ??1ShowViewAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1SplitView@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1SwitchAsyncWorker@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1UnpresentWindow@CFramePresentationTelemetry@@QEAA@XZ
 *     ??1WindowProvided@CAppViewManagerTelemetry@@QEAA@XZ
 *     ?_AddViewToGlom@CApplicationManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIImmersiveApplicationInternal@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@_NW4WindowAdditionReason@@PEAUITaskWindow@@PEA_N@Z
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0AEBUShowViewAsyncOptions@1@PEAUIPropertySet@Collections@Foundation@Windows@@PEAUIAsyncCallback@@PEAUIPresentationRequestedArgs@@@Z
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z
 *     ?GetWindowAndPrepareForActivation@CImmersiveApp@@UEAAJW4IAM_ACTIVATE_APPLICATION_OPTION@@PEAPEAUHWND__@@@Z
 *     ?PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z
 *     ?ReconcileApplicationViewState@CFrameApplicationPresentation@@UEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 *     ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@_K@Z
 *     ?s_LoadQuirksForApp@CApplicationManager@@CAXPEBGPEAUPER_APPLICATION_DATA@@@Z
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 *     ?UnpresentWindow@CFrameApplicationPresentation@@UEAAJXZ
 * Callees:
 *     ?reset@?$shared_object@V?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **v1; // rdi
  RTL_SRWLOCK *v3; // rbx
  char v4; // bp
  volatile signed __int32 *v5; // rcx
  RTL_SRWLOCK *v6; // rbx
  int v7; // edx
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 35;
  v3 = (RTL_SRWLOCK *)a1[35];
  v4 = 1;
  if ( !v3 )
  {
    goto LABEL_2;
  }
  v6 = v3 + 33;
  AcquireSRWLockExclusive(v6);
  if ( !*v1 || **v1 != 1 )
  {
    v4 = 0;
    wil::details::shared_object<wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(v1);
  }
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
  if ( v4 )
  {
LABEL_2:
    v5 = a1[34];
    if ( *v5 == 1 )
    {
      v8 = *((_DWORD *)v5 + 22);
      v7 = -2147024322;
      if ( v8 < 0 )
      {
        v7 = v8;
      }
      wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (__int64)v5,
        v7,
        &v8);
      (*((void (__fastcall **)(volatile signed __int32 **))*a1 + 1))(a1);
    }
  }
}
