/*
 * XREFs of ?zInternalStop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXXZ @ 0x180074288
 * Callers:
 *     ?StopActivity@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@MEAAXXZ @ 0x18000E5D0 (-StopActivity@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationCenterUIT.c)
 *     ?StopActivity@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@MEAAXXZ @ 0x180065030 (-StopActivity@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemet.c)
 *     ?StopActivity@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@MEAAXXZ @ 0x180065820 (-StopActivity@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelem.c)
 *     ?StopActivity@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@MEAAXXZ @ 0x180258AC0 (-StopActivity@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITe.c)
 *     ?StopActivity@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@MEAAXXZ @ 0x180258D30 (-StopActivity@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@.c)
 *     ?StopActivity@EM_ViewDestroyedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@MEAAXXZ @ 0x180258FA0 (-StopActivity@EM_ViewDestroyedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry.c)
 *     ?Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_N2@Z @ 0x1804A3914 (-Stop@ProcessView@CSnapComponentTelemetry@@QEAAXPEAUIApplicationView@@PEAUIImmersiveMonitor@@_N2.c)
 *     ?StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MEAAXXZ @ 0x1804A3F40 (-StopActivity@EnumSnappedWindows@CSnapComponentTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ProcessView@CSnapComponentTelemetry@@MEAAXXZ @ 0x1804A41B0 (-StopActivity@ProcessView@CSnapComponentTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UpdateCreative@SoftLandingTelemetry@@MEAAXXZ @ 0x1804B2540 (-StopActivity@UpdateCreative@SoftLandingTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@MEAAXXZ @ 0x1804C1F20 (-StopActivity@ApplicationViewChangedFocus@TabletModeTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@MEAAXXZ @ 0x1804C2190 (-StopActivity@ApplyLayoutOperationHelper@TabletModeTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@MEAAXXZ @ 0x1804C2400 (-StopActivity@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@ShowWindowAttempted@TabletModeTraceLogging@@MEAAXXZ @ 0x1804C2670 (-StopActivity@ShowWindowAttempted@TabletModeTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@TMPControlGained@TabletModeTraceLogging@@MEAAXXZ @ 0x1804C28E0 (-StopActivity@TMPControlGained@TabletModeTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@TMPControlLost@TabletModeTraceLogging@@MEAAXXZ @ 0x1804C2B50 (-StopActivity@TMPControlLost@TabletModeTraceLogging@@MEAAXXZ.c)
 *     ?StopActivity@ViewCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180557EC0 (-StopActivity@ViewCommit@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x180558130 (-StopActivity@ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ @ 0x1805583A0 (-StopActivity@ViewRetrieve@TileDataLayerItemWrappersTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800741C4 (-LockExclusive@-$ActivityBase@$00$0IAAAAAAAAAAA@$04@wil@@AEAA-AV-$unique_any_t@V-$unique_storage.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::zInternalStop(__int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<1,140737488355328,5>::LockExclusive(a1, &v3);
  v2 = v3;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
