/*
 * XREFs of ?zInternalStop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?Stop@OnGetWindowArrangementRects@CSnapComponentTelemetry@@QEAAXKKPEAUtagRECT@@0@Z
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NW4SnappedWindowOcclusionModel@@22@Z
 *     ?Stop@ShowWindowAttempted@TabletModeTraceLogging@@QEAAXK@Z
 *     ?StopActivity@ActivationRequested@ShellPositionerTelemetry@@MEAAXXZ
 *     ?StopActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@MEAAXXZ
 *     ?StopActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@MEAAXXZ
 *     ?StopActivity@CreateXamlApplication@XamlExplorerHostTelemetry@@MEAAXXZ
 *     ?StopActivity@CreateXamlApplication_WASDK@XamlExplorerHostTelemetry@@MEAAXXZ
 *     ?StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MEAAXXZ
 *     ?StopActivity@ExternalDragDetected@MultitaskingViewTelemetry@@MEAAXXZ
 *     ?StopActivity@ExternalDragHandoff@MultitaskingViewTelemetry@@MEAAXXZ
 *     ?StopActivity@FrameworkViewTypeChanged@ShellPositionerTelemetry@@MEAAXXZ
 *     ?StopActivity@InitializePosition@ShellPositionerTelemetry@@MEAAXXZ
 *     ?StopActivity@InitializePositionWithShowCommand@ShellPositionerTelemetry@@MEAAXXZ
 *     ?StopActivity@InitializeSnapFlyoutHost@CSnapComponentTelemetry@@MEAAXXZ
 *     ?StopActivity@OnGetWindowArrangementRects@CSnapComponentTelemetry@@MEAAXXZ
 *     ?StopActivity@PresentationRequested@ShellPositionerTelemetry@@MEAAXXZ
 *     ?StopActivity@ProcessView@CSnapComponentTelemetry@@MEAAXXZ
 *     ?StopActivity@ShowWindowAttempted@TabletModeTraceLogging@@MEAAXXZ
 *     ?StopActivity@TMPControlGained@TabletModeTraceLogging@@MEAAXXZ
 *     ?StopActivity@TMPControlLost@TabletModeTraceLogging@@MEAAXXZ
 *     ?StopActivity@XamlLaunchedOnThread@XamlExplorerHostTelemetry@@MEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v3; // rbx

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v3 = v1 + 33;
    AcquireSRWLockExclusive(v3);
  }
  else
  {
    v3 = 0LL;
  }
  **(_DWORD **)(a1 + 272) = 2;
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
}
