/*
 * XREFs of ??1?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callers:
 *     ??1ActivationRequested@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1ApplicationViewChangedFocus@TabletModeTraceLogging@@QEAA@XZ
 *     ??1ApplyLayoutOperationHelper@TabletModeTraceLogging@@QEAA@XZ
 *     ??1CreateXamlApplication@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ??1CreateXamlApplication_WASDK@XamlExplorerHostTelemetry@@QEAA@XZ
 *     ??1EnumSnappedWindows@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1ExternalDragDetected@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??1ExternalDragHandoff@MultitaskingViewTelemetry@@QEAA@XZ
 *     ??1FrameworkViewTypeChanged@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1InitializePosition@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1InitializePositionWithShowCommand@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1InitializeSnapFlyoutHost@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1PresentationRequested@ShellPositionerTelemetry@@QEAA@XZ
 *     ??1ProcessView@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1ShowWindowAttempted@TabletModeTraceLogging@@QEAA@XZ
 *     ??1TMPControlGained@TabletModeTraceLogging@@QEAA@XZ
 *     ??1TMPControlLost@TabletModeTraceLogging@@QEAA@XZ
 *     ??1XamlLaunchedOnThread@XamlExplorerHostTelemetry@@QEAA@XZ
 * Callees:
 *     ??1?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v2; // rcx

  v2 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 288);
  if ( *((_DWORD *)v2 + 6) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching(v2);
  }
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 280));
  wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 8);
}
