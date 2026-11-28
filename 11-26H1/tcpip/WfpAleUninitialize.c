/*
 * XREFs of WfpAleUninitialize @ 0x140174004
 * Callers:
 *     InetStartInspectModule @ 0x14015C8A0 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x14015CA70 (InetStopInspectModule.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     AleShutdownMasterHashTable @ 0x1401511E4 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1401743F4 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x140176720 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x140177C78 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1401782B8 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x140178ADC (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x14017A8A8 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x14017CA4C (WfpAleUninitializeTupleState.c)
 *     WfpAleUninitializeTokenTable @ 0x14017CFA0 (WfpAleUninitializeTokenTable.c)
 *     WfpAlepCalloutsUnregister @ 0x14017D390 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x14017F1A8 (WfpAleUninitializeProcessNotification.c)
 *     WfpRegNotifyDestroy @ 0x140186628 (WfpRegNotifyDestroy.c)
 *     WfpShutdownFastRWLockModule @ 0x140187060 (WfpShutdownFastRWLockModule.c)
 *     TlgUnregisterAggregateProvider @ 0x140263F54 (TlgUnregisterAggregateProvider.c)
 */

NTSTATUS WfpAleUninitialize()
{
  REGHANDLE v0; // rcx
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  while ( gAleASyncCount )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(1, 0, &Interval);
  }
  WfpAleUninitializeTupleState();
  WfpAleUninitializeAuthorizationEngine();
  NetioShutdownWorkQueue(&notificationWorkQueue);
  WfpAleUninitializeProcessNotification();
  WfpVpnAppTriggerUninit();
  WfpAleUninitializeEndpointHandleTable();
  WfpAleUninitializeEndpoints();
  PplDestroyLookasideList((char *)V4AddressLookasideList, 0x34616C41u);
  PplDestroyLookasideList((char *)V6AddressLookasideList, 0x36616C41u);
  PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 0x44656C41u);
  WfpAleUninitializeRemoteEndpointPartition();
  WfpAleUninitializePeerManagement();
  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 0x69436C41u);
  PplDestroyLookasideList((char *)processTableLookasideList, 0x70656C41u);
  WfpAleUninitializeTokenTable();
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(20LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  WfpRegNotifyDestroy(gAleRegNotifyHandle, 1LL);
  AleShutdownMasterHashTable();
  WfpShutdownFastRWLockModule();
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
  TlgUnregisterAggregateProvider(&dword_14022C548);
  v0 = qword_14022C530;
  qword_14022C530 = 0LL;
  dword_14022C510 = 0;
  return EtwUnregister(v0);
}
