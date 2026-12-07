/*
 * XREFs of WfpAleUninitialize
 * Callers:
 *     InetStartInspectModule
 *     InetStopInspectModule
 * Callees:
 *     AleShutdownMasterHashTable
 *     PplDestroyLookasideList
 *     TlgUnregisterAggregateProvider
 *     WfpAlepCalloutsUnregister
 *     WfpAleUninitializeAuthorizationEngine
 *     WfpAleUninitializeEndpointHandleTable
 *     WfpAleUninitializeEndpoints
 *     WfpAleUninitializePeerManagement
 *     WfpAleUninitializeProcessNotification
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpAleUninitializeTokenTable
 *     WfpAleUninitializeTupleState
 *     WfpRegNotifyDestroy
 *     WfpShutdownFastRWLockModule
 *     WfpVpnAppTriggerUninit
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
  NetioShutdownWorkQueue((__int64)&notificationWorkQueue);
  WfpAleUninitializeProcessNotification();
  WfpVpnAppTriggerUninit();
  WfpAleUninitializeEndpointHandleTable();
  WfpAleUninitializeEndpoints();
  PplDestroyLookasideList((char *)V4AddressLookasideList, '4alA');
  PplDestroyLookasideList((char *)V6AddressLookasideList, '6alA');
  PplDestroyLookasideList((char *)RemoteEndpointLookasideList, 'DelA');
  WfpAleUninitializeRemoteEndpointPartition();
  WfpAleUninitializePeerManagement();
  PplDestroyLookasideList((char *)credentialInformationPPLookasideList, 'iClA');
  PplDestroyLookasideList((char *)processTableLookasideList, 'pelA');
  WfpAleUninitializeTokenTable();
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(0x14uLL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  WfpRegNotifyDestroy((HANDLE *)gAleRegNotifyHandle, 1);
  AleShutdownMasterHashTable();
  WfpShutdownFastRWLockModule();
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
  {
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 'mSlA');
  }
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
  TlgUnregisterAggregateProvider((__int64)&dword_14022C548);
  v0 = qword_14022C530;
  qword_14022C530 = 0LL;
  dword_14022C510 = 0;
  return EtwUnregister(v0);
}
