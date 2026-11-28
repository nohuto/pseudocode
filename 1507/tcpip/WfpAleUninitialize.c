/*
 * XREFs of WfpAleUninitialize @ 0x1C0140D98
 * Callers:
 *     InetStartInspectModule @ 0x1C007DB00 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C0118680 (InetStopInspectModule.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     WfpAleUninitializeTupleState @ 0x1C0148AD0 (WfpAleUninitializeTupleState.c)
 *     WfpAleUninitializePeerTable @ 0x1C0149420 (WfpAleUninitializePeerTable.c)
 *     WfpAlepCalloutsUnregister @ 0x1C01495BC (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeTokenTable @ 0x1C0149934 (WfpAleUninitializeTokenTable.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014B608 (WfpVpnAppTriggerUninit.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C014DAB4 (WfpExitProcessNotifyRoutine.c)
 *     WfpHashtableDestroy @ 0x1C0154360 (WfpHashtableDestroy.c)
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 */

void WfpAleUninitialize()
{
  char *v0; // rdx
  unsigned int i; // ebx
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  shuttingDown = 1;
  while ( gAleASyncCount )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(1, 0, &Interval);
  }
  WfpAleUninitializeTupleState();
  if ( gEdgeIFPPLookasideList )
    PplDestroyLookasideList(gEdgeIFPPLookasideList, 0x69656C41u);
  PplDestroyLookasideList(authorizeContextPPLookasideList, 0x55656C41u);
  NetioShutdownWorkQueue(&abortConnectionWorkQueue);
  NetioShutdownWorkQueue(&notificationWorkQueue);
  PsSetCreateProcessNotifyRoutineEx((PCREATE_PROCESS_NOTIFY_ROUTINE_EX)CreateProcessNotifyRoutineEx, 1u);
  WfpExitProcessNotifyRoutine(systemProcess);
  WfpVpnAppTriggerUninit();
  v0 = (char *)endpointHandleTable;
  if ( endpointHandleTable )
  {
    for ( i = 0; i < *(_DWORD *)endpointHandleTable; ++i )
    {
      WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)&v0[384 * i + 384]);
      v0 = (char *)endpointHandleTable;
    }
    WfpPoolFree(&endpointHandleTable);
  }
  NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
  PplDestroyLookasideList(endpointPPLookasideList, 0x45656C41u);
  endpointPPLookasideList = 0LL;
  PplDestroyLookasideList(endpointLruLookasideList, 0x6C4C6C41u);
  endpointLruLookasideList = 0LL;
  NdisFreeRWLock(remoteEndpointTableLock);
  remoteEndpointTableLock = 0LL;
  WfpUninitializeLeastRecentlyUsedList(&LruContextLoose);
  WfpUninitializeLeastRecentlyUsedList(&LruContext);
  PplDestroyLookasideList(v4AddressLookasideList, 0x34616C41u);
  PplDestroyLookasideList(v6AddressLookasideList, 0x36616C41u);
  PplDestroyLookasideList(remoteEndpointLookasideList, 0x44656C41u);
  RtlDeleteHashTable(&remoteEndpointTable);
  PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  NetioShutdownWorkQueue(&policyUpdateWorkQueue);
  PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
  PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
  WfpAleUninitializeTokenTable();
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(10LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  WfpHashtableDestroy(&gAleMasterHashTable);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
  if ( gNdisGenericObject )
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
}
