/*
 * XREFs of WfpVpnAppTriggerInit
 * Callers:
 *     WfpAleInitialize
 * Callees:
 *     WfpCreateFastRWLock
 *     WfpReportSysErrorAsNtStatus
 *     WfpVpnCalloutInit
 *     WfpVpnCalloutUninit
 */

__int64 WfpVpnAppTriggerInit()
{
  __int64 FastRWLock; // rbx
  char v1; // si
  int v2; // eax
  __int64 v3; // rcx
  char v4; // di

  FastRWLock = WfpCreateFastRWLock(&appSidTableLock);
  if ( FastRWLock )
  {
    return FastRWLock;
  }
  FastRWLock = WfpCreateFastRWLock(&filePathTableLock);
  if ( FastRWLock )
  {
    return FastRWLock;
  }
  FastRWLock = WfpCreateFastRWLock(&vpnTriggerLock);
  if ( FastRWLock )
  {
    return FastRWLock;
  }
  FastRWLock = WfpCreateFastRWLock(&Lock);
  if ( FastRWLock )
  {
    return FastRWLock;
  }
  v1 = 0;
  v2 = NetioInitializeWorkQueue(
         (__int64)&appTriggerWorkQueue,
         (__int64)WfpAppTriggerWorkQueueRoutine,
         0LL,
         (__int64)TcpipDeviceObject);
  if ( v2 )
  {
    v4 = 0;
LABEL_7:
    FastRWLock = WfpReportSysErrorAsNtStatus(v3, "WfpVpnAppTriggerInit", v2);
    goto LABEL_8;
  }
  v4 = 1;
  FastRWLock = WfpVpnCalloutInit();
  if ( !FastRWLock )
  {
    v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(
           (__int64)WfpVpnAppTriggerBfeStateChangeCallback,
           0LL,
           (__int64)&bfeChangeHandle);
    if ( !v2 )
    {
      workItemRef = 2;
      KeInitializeEvent(&shutDownEvent, NotificationEvent, 0);
      nrptIdleTime.QuadPart = -3000000000LL;
      KeInitializeDpc(&Dpc, WfpVpnDisconnectDebounceDpcHandler, 0LL);
      KeInitializeTimer(&Timer);
      dword_1402309B0 = 2;
      vpnAppTriggerModuleStarted = 1;
      return FastRWLock;
    }
    v1 = 1;
    goto LABEL_7;
  }
LABEL_8:
  if ( FastRWLock )
  {
    if ( v1 )
    {
      WfpVpnCalloutUninit();
    }
    if ( v4 )
    {
      NetioShutdownWorkQueue((__int64)&appTriggerWorkQueue);
    }
  }
  return FastRWLock;
}
