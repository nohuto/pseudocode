/*
 * XREFs of DxgkUnload
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DestroyGlobal@DXGGLOBAL@@SAXXZ
 *     ?DxgkCleanupTelemetry@@YAXXZ
 *     ?DxgkDiagShutdown@@YAJXZ
 *     ?MonitorCleanupGlobal@@YAJXZ
 *     _guard_dispatch_icall
 *     DpiCleanUpGlobalState
 *     DxgkCleanupPower
 *     DxgkEtwShutdown
 *     DxgkLogInternalTriageEvent
 */

void DxgkUnload()
{
  PsSetCreateProcessNotifyRoutineEx((PCREATE_PROCESS_NOTIFY_ROUTINE_EX)DxgkProcessNotify, 1u);
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 1527;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Dxgkrnl unloaded!", 1527LL, 0LL, 0LL, 0LL, 0LL);
  SMgrUnregisterSessionChangeCallout((__int64)DxgkNotifySessionStateChange);
  MonitorCleanupGlobal();
  if ( CCD_BTL::m_pGlobalBtl )
  {
    (*(void (__fastcall **)(struct CCD_BTL *, __int64))(*(_QWORD *)CCD_BTL::m_pGlobalBtl + 8LL))(
      CCD_BTL::m_pGlobalBtl,
      1LL);
    CCD_BTL::m_pGlobalBtl = 0LL;
  }
  DxgkCleanupPower();
  DpiCleanUpGlobalState();
  if ( byte_14016AD6D )
  {
    KeDeregisterBugCheckReasonCallback(&CallbackRecord);
  }
  if ( byte_14016AD6C )
  {
    KeDeregisterBugCheckReasonCallback(P);
    ExFreePoolWithTag(P, 'KgxD');
    P = 0LL;
    KtriageDumpDataArray = 0LL;
  }
  DxgkEtwShutdown();
  if ( gScreenStudyEventSubscription )
  {
    ExUnsubscribeWnfStateChange();
    gScreenStudyEventSubscription = 0LL;
  }
  DxgkCleanupTelemetry();
  DxgkDiagShutdown();
  if ( g_pDeviceObject )
  {
    IoUnregisterShutdownNotification(g_pDeviceObject);
    IoDeleteDevice(g_pDeviceObject);
    g_pDeviceObject = 0LL;
  }
  DXGGLOBAL::DestroyGlobal();
  PsTlsFree(g_DxgkThreadTlsId);
  g_DxgkThreadTlsId = -1;
  ExDeleteLookasideListEx(&g_DxgkThreadLookasideList);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(g_RegistryPath.Buffer);
  g_RegistryPath = 0LL;
}
