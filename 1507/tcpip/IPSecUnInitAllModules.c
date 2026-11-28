/*
 * XREFs of IPSecUnInitAllModules @ 0x1C01F86B4
 * Callers:
 *     NlCleanup @ 0x1C01EF608 (NlCleanup.c)
 *     IPSecInitAllModules @ 0x1C01F1AB4 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WfpDestroyNPagedLookasideList @ 0x1C01542B0 (WfpDestroyNPagedLookasideList.c)
 *     WfpHashtableDestroy @ 0x1C0154360 (WfpHashtableDestroy.c)
 *     WfpCleanupTimerManager @ 0x1C0154458 (WfpCleanupTimerManager.c)
 *     WfpDestroyFastRWLock @ 0x1C01548B8 (WfpDestroyFastRWLock.c)
 *     IPSecShutdownNsConnectionModule @ 0x1C01739E0 (IPSecShutdownNsConnectionModule.c)
 *     PplDestroyLookasideList @ 0x1C018C5D0 (PplDestroyLookasideList.c)
 *     IPSecCalloutsUnregister @ 0x1C01F8C60 (IPSecCalloutsUnregister.c)
 *     IPSecDestroyItomIfdb @ 0x1C01FCF1C (IPSecDestroyItomIfdb.c)
 *     IPSecShutDownSaStoreModule @ 0x1C0202DD0 (IPSecShutDownSaStoreModule.c)
 *     IPSecShutDownTunnelModule @ 0x1C0203964 (IPSecShutDownTunnelModule.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02042C0 (IPsecDeleteAllFwdStateEntries.c)
 *     IPSecDeregisterOffloadNlClient @ 0x1C020A5B4 (IPSecDeregisterOffloadNlClient.c)
 */

void __fastcall IPSecUnInitAllModules(_DWORD *a1)
{
  unsigned int v2; // edi
  BCRYPT_ALG_HANDLE *v3; // rsi
  BCRYPT_ALG_HANDLE *v4; // rdi
  __int64 v5; // rsi

  if ( a1[102] )
  {
    IPSecCalloutsUnregister(20LL);
    a1[102] = 0;
  }
  IPSecShutdownNsConnectionModule(a1 + 100);
  IPSecShutDownSaStoreModule();
  if ( *a1 )
    *a1 = 0;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_684fe9d061d6bf4d29ea373b99ce4ba5_Traceguids);
  }
  if ( a1[101] )
  {
    IPSecDeregisterOffloadNlClient();
    a1[101] = 0;
    IPSecDestroyItomIfdb();
  }
  v2 = 0;
  v3 = (BCRYPT_ALG_HANDLE *)&qword_1C01BFC10;
  do
  {
    if ( *v3 )
    {
      BCryptCloseAlgorithmProvider(*v3, 0);
      *v3 = 0LL;
      WfpDestroyNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)((char *)&unk_1C01BFC40 + 192 * v2));
    }
    ++v2;
    v3 += 24;
  }
  while ( v2 < 6 );
  v4 = (BCRYPT_ALG_HANDLE *)&unk_1C01C1490;
  v5 = 8LL;
  do
  {
    if ( *v4 )
    {
      BCryptCloseAlgorithmProvider(*v4, 0);
      *v4 = 0LL;
    }
    v4 += 6;
    --v5;
  }
  while ( v5 );
  if ( gIPsecRngAlgHandle )
  {
    BCryptCloseAlgorithmProvider(gIPsecRngAlgHandle, 0);
    gIPsecRngAlgHandle = 0LL;
  }
  if ( a1[2] )
  {
    if ( qword_1C01C6F70 )
      PplDestroyLookasideList(qword_1C01C6F70, 0x6F727449u);
    if ( qword_1C01C6F78 )
      PplDestroyLookasideList(qword_1C01C6F78, 0x69727449u);
    if ( qword_1C01C6F80 )
      PplDestroyLookasideList(qword_1C01C6F80, 0x6F757449u);
    if ( qword_1C01C6F88 )
      PplDestroyLookasideList(qword_1C01C6F88, 0x69757449u);
    a1[2] = 0;
  }
  if ( a1[96] )
  {
    FwpmBfeStateUnsubscribeChanges0(changeHandle);
    if ( qword_1C01C6FC8 )
    {
      FwpmEngineClose0(qword_1C01C6FC8);
      qword_1C01C6FC8 = 0LL;
    }
    WfpDestroyNPagedLookasideList(&Lookaside);
    a1[96] = 0;
  }
  if ( a1[97] )
  {
    WfpDestroyNPagedLookasideList(&gIPSecWorkItemModule);
    if ( IoWorkItem )
      IoFreeWorkItem(IoWorkItem);
    a1[97] = 0;
  }
  if ( gEtwResourceFlowLogHandle )
  {
    EtwUnregister(gEtwResourceFlowLogHandle);
    gEtwResourceFlowLogHandle = 0LL;
  }
  if ( gIPsecFwdStateTableInit )
  {
    IPsecDeleteAllFwdStateEntries();
    WfpHashtableDestroy(&gIPsecFwdStateTable, 0LL);
    gIPsecFwdStateTableInit = 0;
  }
  if ( gIPsecFwdStateTableLock )
    WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock);
  if ( gIPsecFwdStateLookasideInit )
  {
    WfpDestroyNPagedLookasideList(&gIPsecFwdStateLookaside);
    gIPsecFwdStateLookasideInit = 0;
  }
  IPSecShutDownTunnelModule(&unk_1C01C7B48);
  WfpCleanupTimerManager((__int64)dword_1C01C7A40);
  if ( a1[99] )
  {
    WfpDestroyNPagedLookasideList(&stru_1C01C7740);
    a1[99] = 0;
  }
  if ( gIPsecEventDiagHandle )
  {
    FwpmEventProviderDestroy0();
    gIPsecEventDiagHandle = 0LL;
  }
  if ( a1[1] )
  {
    WfpHashtableDestroy(&gIPsecMasterHashTable, 0LL);
    WfpDestroyFastRWLock(&gIPsecHashtableLock);
    a1[1] = 0;
  }
}
