/*
 * XREFs of WfpVpnAppTriggerInit @ 0x14017A710
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateFastRWLock @ 0x140129210 (WfpCreateFastRWLock.c)
 *     WfpVpnCalloutInit @ 0x14017AE5C (WfpVpnCalloutInit.c)
 *     WfpVpnCalloutUninit @ 0x14017AFE4 (WfpVpnCalloutUninit.c)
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
    return FastRWLock;
  FastRWLock = WfpCreateFastRWLock(&filePathTableLock);
  if ( FastRWLock )
    return FastRWLock;
  FastRWLock = WfpCreateFastRWLock(&vpnTriggerLock);
  if ( FastRWLock )
    return FastRWLock;
  FastRWLock = WfpCreateFastRWLock(&Lock);
  if ( FastRWLock )
    return FastRWLock;
  v1 = 0;
  v2 = NetioInitializeWorkQueue(&appTriggerWorkQueue, WfpAppTriggerWorkQueueRoutine, 0LL, TcpipDeviceObject);
  if ( v2 )
  {
    v4 = 0;
LABEL_7:
    FastRWLock = WfpReportSysErrorAsNtStatus(v3, (int)"WfpVpnAppTriggerInit", v2);
    goto LABEL_8;
  }
  v4 = 1;
  FastRWLock = WfpVpnCalloutInit();
  if ( !FastRWLock )
  {
    v2 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpVpnAppTriggerBfeStateChangeCallback, 0LL, &bfeChangeHandle);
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
      WfpVpnCalloutUninit();
    if ( v4 )
      NetioShutdownWorkQueue(&appTriggerWorkQueue);
  }
  return FastRWLock;
}
