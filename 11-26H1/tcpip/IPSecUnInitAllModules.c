/*
 * XREFs of IPSecUnInitAllModules @ 0x1402699A8
 * Callers:
 *     NlCleanup @ 0x140261C24 (NlCleanup.c)
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 *     PplDestroyLookasideList @ 0x1401506B0 (PplDestroyLookasideList.c)
 *     WfpDestroyFastRWLock @ 0x140155718 (WfpDestroyFastRWLock.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     WfpDestroyNPagedLookasideList @ 0x1401862F4 (WfpDestroyNPagedLookasideList.c)
 *     WfpCleanupTimerManager @ 0x140186960 (WfpCleanupTimerManager.c)
 *     IPSecShutdownPacketProcessingModule @ 0x14019997C (IPSecShutdownPacketProcessingModule.c)
 *     IPSecShutdownNsConnectionModule @ 0x14019D494 (IPSecShutdownNsConnectionModule.c)
 *     IPSecShutdownSchedulerModule @ 0x1401A02FC (IPSecShutdownSchedulerModule.c)
 *     TlgUnregisterAggregateProvider @ 0x140263F54 (TlgUnregisterAggregateProvider.c)
 *     IPSecCalloutsUnregister @ 0x14026B230 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x14026C7B8 (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x14026E0DC (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x14026ED54 (IPSecShutDownTunnelModule.c)
 *     IPsecFwdStateShutdown @ 0x14026FC50 (IPsecFwdStateShutdown.c)
 *     IPSecShutDownCryptoService @ 0x140270D20 (IPSecShutDownCryptoService.c)
 *     IPSecDeregisterOffloadNlClient @ 0x140273C40 (IPSecDeregisterOffloadNlClient.c)
 */

void __fastcall IPSecUnInitAllModules(_DWORD *a1)
{
  __int64 v2; // rdx

  IPSecShutdownSchedulerModule(a1 + 103);
  if ( a1[102] )
  {
    IPSecCalloutsUnregister(20LL);
    a1[102] = 0;
  }
  IPSecShutdownNsConnectionModule(a1 + 100);
  IPSecShutDownSaStoreModule();
  if ( *a1 )
    *a1 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_4c5907e8e9233d3850ad087eb60b0175_Traceguids);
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
      PplDestroyLookasideList((char *)qword_140230CC0, 0x6F727449u);
    if ( qword_140230CC8 )
      PplDestroyLookasideList((char *)qword_140230CC8, 0x69727449u);
    if ( qword_140230CD0 )
      PplDestroyLookasideList((char *)qword_140230CD0, 0x6F757449u);
    if ( qword_140230CD8 )
      PplDestroyLookasideList((char *)qword_140230CD8, 0x69757449u);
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
      IoFreeWorkItem(qword_1402302E0);
    a1[97] = 0;
  }
  IPsecFwdStateShutdown();
  IPSecShutDownTunnelModule(&unk_1402300C8);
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
