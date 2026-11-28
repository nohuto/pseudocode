/*
 * XREFs of WfpVpnAppTriggerInit @ 0x1C008DD20
 * Callers:
 *     WfpAleInitialize @ 0x1C009012C (WfpAleInitialize.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0001E64 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateFastRWLock @ 0x1C008DE70 (WfpCreateFastRWLock.c)
 *     WfpVpnCalloutInit @ 0x1C008FB28 (WfpVpnCalloutInit.c)
 *     WfpVpnCalloutUninit @ 0x1C014BB84 (WfpVpnCalloutUninit.c)
 */

__int64 WfpVpnAppTriggerInit()
{
  char v0; // di
  char v1; // si
  __int64 FastRWLock; // rbx
  int v3; // eax
  __int64 v4; // rcx

  v0 = 0;
  v1 = 0;
  FastRWLock = WfpCreateFastRWLock(&appSidTableLock);
  if ( !FastRWLock )
  {
    FastRWLock = WfpCreateFastRWLock(&filePathTableLock);
    if ( !FastRWLock )
    {
      FastRWLock = WfpCreateFastRWLock(&vpnTriggerLock);
      if ( !FastRWLock )
      {
        FastRWLock = WfpCreateFastRWLock(&Lock);
        if ( !FastRWLock )
        {
          v3 = NetioInitializeWorkQueue(&appTriggerWorkQueue, WfpAppTriggerWorkQueueRoutine, 0LL, TcpipDeviceObject);
          if ( v3 )
            goto LABEL_11;
          v0 = 1;
          FastRWLock = WfpVpnCalloutInit();
          if ( FastRWLock )
          {
LABEL_15:
            NetioShutdownWorkQueue(&appTriggerWorkQueue);
            return FastRWLock;
          }
          v1 = 1;
          v3 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpVpnAppTriggerBfeStateChangeCallback, 0LL, &bfeChangeHandle);
          if ( v3 )
          {
LABEL_11:
            FastRWLock = WfpReportSysErrorAsNtStatus(v4, (int)"WfpVpnAppTriggerInit", v3);
          }
          else
          {
            workItemRef = 2;
            KeInitializeEvent(&shutDownEvent, NotificationEvent, 0);
            nrptIdleTime.QuadPart = -3000000000LL;
            KeInitializeDpc(&Dpc, WfpVpnDisconnectDebounceDpcHandler, 0LL);
            KeInitializeTimer(&Timer);
            dword_1C01C7FA0 = 2;
            vpnAppTriggerModuleStarted = 1;
          }
          if ( FastRWLock )
          {
            if ( v1 )
              WfpVpnCalloutUninit();
            if ( v0 )
              goto LABEL_15;
          }
        }
      }
    }
  }
  return FastRWLock;
}
