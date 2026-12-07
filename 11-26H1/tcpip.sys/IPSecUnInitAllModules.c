/*
 * XREFs of IPSecUnInitAllModules
 * Callers:
 *     IPSecInitAllModules
 *     NlCleanup
 * Callees:
 *     IPSecCalloutsUnregister
 *     IPSecDeregisterOffloadNlClient
 *     IPSecDestroyItomIfdb
 *     IPsecFwdStateShutdown
 *     IPSecShutDownCryptoService
 *     IPSecShutdownNsConnectionModule
 *     IPSecShutdownPacketProcessingModule
 *     IPSecShutDownSaStoreModule
 *     IPSecShutdownSchedulerModule
 *     IPSecShutDownTunnelModule
 *     PplDestroyLookasideList
 *     TlgUnregisterAggregateProvider
 *     WfpCleanupTimerManager
 *     WfpDestroyFastRWLock
 *     WfpDestroyNPagedLookasideList
 *     WfpHashtableDestroy
 *     WPP_SF_
 */

void __fastcall IPSecUnInitAllModules(_DWORD *a1)
{
  __int64 v2; // rdx

  IPSecShutdownSchedulerModule(a1 + 103);
  if ( a1[102] )
  {
    IPSecCalloutsUnregister(0x14uLL);
    a1[102] = 0;
  }
  IPSecShutdownNsConnectionModule(a1 + 100);
  IPSecShutDownSaStoreModule();
  if ( *a1 )
  {
    *a1 = 0;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids);
  }
  if ( a1[101] )
  {
    IPSecDeregisterOffloadNlClient();
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  IPSecShutDownCryptoService();
  if ( a1[2] )
  {
    if ( qword_140230CC0 )
    {
      PplDestroyLookasideList((char *)qword_140230CC0, 'ortI');
    }
    if ( qword_140230CC8 )
    {
      PplDestroyLookasideList((char *)qword_140230CC8, 'irtI');
    }
    if ( qword_140230CD0 )
    {
      PplDestroyLookasideList((char *)qword_140230CD0, 'outI');
    }
    if ( qword_140230CD8 )
    {
      PplDestroyLookasideList((char *)qword_140230CD8, 'iutI');
    }
    a1[2] = 0;
  }
  IPSecShutdownPacketProcessingModule();
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( engineHandle )
    {
      FwpmEngineClose0(engineHandle);
      engineHandle = 0LL;
    }
    WfpDestroyNPagedLookasideList(&stru_140230DC0);
    a1[96] = 0;
  }
  if ( a1[97] )
  {
    WfpDestroyNPagedLookasideList(&gIPSecWorkItemModule);
    if ( qword_1402302E0 )
    {
      IoFreeWorkItem(qword_1402302E0);
    }
    a1[97] = 0;
  }
  IPsecFwdStateShutdown();
  IPSecShutDownTunnelModule(dword_1402300C8);
  WfpCleanupTimerManager((__int64)dword_14022FFC0);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_140230D00);
    a1[99] = 0;
  }
  TlgUnregisterAggregateProvider((__int64)&unk_14022C608);
  if ( gIPsecEventDiagHandle )
  {
    FwpmEventProviderDestroy0(gIPsecEventDiagHandle, v2);
    gIPsecEventDiagHandle = 0LL;
  }
  if ( a1[1] )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
    WfpDestroyFastRWLock(&gIPsecHashtableLock);
    a1[1] = 0;
  }
}
