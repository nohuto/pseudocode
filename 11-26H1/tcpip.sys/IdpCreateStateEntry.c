/*
 * XREFs of IdpCreateStateEntry
 * Callers:
 *     IdpProcessStateLookup
 * Callees:
 *     IdpComputeHashSignature
 *     IdpFireOperationalEvent
 *     IdpStateUpdatePerSessionCounter
 *     IdpStatsUpdateCurrentActiveStateEntries
 *     IdpStatsUpdateTotalStateEntries
 *     memset
 *     WfpAllocFromNPagedLookasideList
 *     WfpHashtableInsert
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpStartTimer
 */

__int64 __fastcall IdpCreateStateEntry(_OWORD *a1, _OWORD *a2, int a3, _DWORD *a4)
{
  unsigned __int64 v4; // rax
  char *v5; // rbx
  __int64 v10; // rcx
  __int64 started; // rdi
  int v12; // esi
  __int64 v14; // rax
  void *v15; // [rsp+78h] [rbp+20h] BYREF

  v4 = (unsigned int)a4[13];
  v5 = 0LL;
  v15 = 0LL;
  if ( *((_QWORD *)&gIdpStats + 1) < v4 )
  {
    v12 = 0;
    v14 = WfpAllocFromNPagedLookasideList(&gIdpStateLookaside, &v15);
    v5 = (char *)v15;
    started = v14;
    if ( !v14 )
    {
      memset(v15, 0, 0x110uLL);
      *(_OWORD *)(v5 + 24) = *a1;
      *(_OWORD *)(v5 + 40) = *a2;
      *((_QWORD *)v5 + 28) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
      *((_QWORD *)v5 + 29) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
      *((_DWORD *)v5 + 60) = *a4;
      *((_DWORD *)v5 + 61) = 2;
      *((_QWORD *)v5 + 2) = IdpComputeHashSignature(
                              (__int64)a1,
                              (__int64)a2,
                              0x346DC5D63886594BLL,
                              0xFFFFF78000000008uLL);
      started = WfpHashtableInsert(&gIdpStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v5);
      if ( !started )
      {
        v12 = 1;
        WfpRestructureHashtable(&gIdpStateTable);
        started = WfpStartTimer(
                    (__int64)&IdpVerifyIdleCallback,
                    *((_DWORD *)v5 + 60),
                    (_LIST_ENTRY *)v5,
                    gIdpTimerManager,
                    (PKTIMER)(v5 + 56));
        if ( !started )
        {
          IdpStatsUpdateTotalStateEntries();
          IdpStatsUpdateCurrentActiveStateEntries(1);
          IdpStateUpdatePerSessionCounter(a3, (__int64)v5);
          return started;
        }
      }
    }
    goto LABEL_3;
  }
  IdpFireOperationalEvent(&WFP_IPSEC_DOSP_MAX_ENTRIES_EVENT);
  started = WfpReportSysErrorAsNtStatus(v10, "IdpCreateStateEntry", -1070170108);
  v12 = 0;
  if ( started )
  {
LABEL_3:
    if ( v5 )
    {
      if ( v12 )
      {
        RtlRemoveEntryHashTable(&gIdpStateTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5, 0LL);
      }
      ExFreeToNPagedLookasideList(&gIdpStateLookaside, v5);
    }
  }
  if ( started )
  {
    WfpReportError(started, "IdpCreateStateEntry");
  }
  return started;
}
