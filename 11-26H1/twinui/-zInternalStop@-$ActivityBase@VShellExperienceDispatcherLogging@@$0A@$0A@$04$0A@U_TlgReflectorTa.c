/*
 * XREFs of ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180025DD4
 * Callers:
 *     ?StopActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x180025B90 (-StopActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@MEAAXXZ.c)
 *     ?StopActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x180027430 (-StopActivity@UnsubscribeFromAllMonitorEvents@QuietHoursServiceTraceProvider@@MEAAXXZ.c)
 *     ?StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MEAAXXZ @ 0x180044000 (-StopActivity@CreatePerMonitorComponents@MonitorManagerTelemetry@@MEAAXXZ.c)
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z @ 0x180044BB8 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z.c)
 *     ?StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ @ 0x18004C4A0 (-StopActivity@Invoke@ShellExperienceDispatcherTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ @ 0x18004DDE0 (-StopActivity@SoftLandingManagerInitializeActivity@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x1800B05F0 (-StopActivity@DisplaySettingsChange@QuietHoursServiceTraceProvider@@MEAAXXZ.c)
 *     ?StopActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x1800BB6B0 (-StopActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@MEAAXXZ.c)
 *     ?StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MEAAXXZ @ 0x180274070 (-StopActivity@ReconcileMonitors@MonitorManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x1802CF3F0 (-StopActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v1 )
  {
    v1 += 33;
    AcquireSRWLockExclusive(v1);
  }
  **(_DWORD **)(a1 + 272) = 2;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
