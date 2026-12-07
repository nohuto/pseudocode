/*
 * XREFs of ??1?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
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
 *     ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@_K@Z
 *     ?s_LoadQuirksForApp@CApplicationManager@@CAXPEBGPEAUPER_APPLICATION_DATA@@@Z
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z
 *     ?UnpresentWindow@CFrameApplicationPresentation@@UEAAJXZ
 * Callees:
 *     ??1?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx
  volatile signed __int32 *v3; // rcx
  void *v4; // rdi

  v2 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 288);
  if ( *((_DWORD *)v2 + 6) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  }
  v3 = *(volatile signed __int32 **)(a1 + 280);
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd(v3, 0xFFFFFFFF) == 1 )
    {
      v4 = *(void **)(a1 + 280);
      if ( v4 )
      {
        wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v4 + 8);
        operator delete(v4, (const struct std::nothrow_t *)0x110);
      }
    }
    *(_QWORD *)(a1 + 280) = 0LL;
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
