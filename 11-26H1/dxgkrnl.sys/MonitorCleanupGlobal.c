/*
 * XREFs of ?MonitorCleanupGlobal@@YAJXZ
 * Callers:
 *     DriverEntry
 *     DxgkUnload
 * Callees:
 *     ?DeleteGlobalCache@EDIDCACHE@DxgMonitor@@SAXXZ
 *     ?DestroyStaticUSB4Class@MONITOR_MGR@@SAXXZ
 *     ?MonitorCleanupAdditionalTiming@@YAXXZ
 *     Feature_Bugfix_DontUnregisterMonitorMgrPnPIfNotRegistered__private_IsEnabledDeviceUsageNoInline
 */

__int64 MonitorCleanupGlobal(void)
{
  KIRQL v0; // al
  bool v1; // bl

  WdLogNewEntry5_WdTrace();
  WdLogGlobalForLineNumber = 189;
  if ( !(unsigned int)Feature_Bugfix_DontUnregisterMonitorMgrPnPIfNotRegistered__private_IsEnabledDeviceUsageNoInline()
    || MONITOR_MGR::_pInterfaceNotificationHandle )
  {
    IoUnregisterPlugPlayNotification(MONITOR_MGR::_pInterfaceNotificationHandle);
  }
  v0 = KeAcquireSpinLockRaiseToDpc(&MONITOR_MGR::_MonitorPendingEventTraceLock);
  v1 = MONITOR_MGR::_MonitorPendingEventTraceHead.Flink == &MONITOR_MGR::_MonitorPendingEventTraceHead;
  KeReleaseSpinLock(&MONITOR_MGR::_MonitorPendingEventTraceLock, v0);
  if ( !v1 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 218;
  }
  MONITOR_MGR::DestroyStaticUSB4Class();
  MonitorCleanupAdditionalTiming();
  DxgMonitor::EDIDCACHE::DeleteGlobalCache();
  return 0LL;
}
