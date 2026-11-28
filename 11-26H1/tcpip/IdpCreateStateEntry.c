/*
 * XREFs of IdpCreateStateEntry @ 0x1401A1AA4
 * Callers:
 *     IdpProcessStateLookup @ 0x140286794 (IdpProcessStateLookup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     WfpStartTimer @ 0x140186B58 (WfpStartTimer.c)
 *     IdpComputeHashSignature @ 0x1401A1A60 (IdpComputeHashSignature.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IdpFireOperationalEvent @ 0x140286244 (IdpFireOperationalEvent.c)
 *     IdpStatsUpdateCurrentActiveStateEntries @ 0x140286504 (IdpStatsUpdateCurrentActiveStateEntries.c)
 *     IdpStatsUpdateTotalStateEntries @ 0x1402865CC (IdpStatsUpdateTotalStateEntries.c)
 *     IdpStateUpdatePerSessionCounter @ 0x1402869B0 (IdpStateUpdatePerSessionCounter.c)
 */

__int64 __fastcall IdpCreateStateEntry(_OWORD *a1, _OWORD *a2, unsigned int a3, _DWORD *a4)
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
      *((_QWORD *)v5 + 28) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *((_QWORD *)v5 + 29) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *((_DWORD *)v5 + 60) = *a4;
      *((_DWORD *)v5 + 61) = 2;
      *((_QWORD *)v5 + 2) = IdpComputeHashSignature((__int64)a1);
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
          IdpStatsUpdateCurrentActiveStateEntries(1LL);
          IdpStateUpdatePerSessionCounter(a3, v5);
          return started;
        }
      }
    }
    goto LABEL_3;
  }
  IdpFireOperationalEvent(&WFP_IPSEC_DOSP_MAX_ENTRIES_EVENT);
  started = WfpReportSysErrorAsNtStatus(v10, (int)"IdpCreateStateEntry", -1070170108);
  v12 = 0;
  if ( started )
  {
LABEL_3:
    if ( v5 )
    {
      if ( v12 )
        RtlRemoveEntryHashTable(&gIdpStateTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5, 0LL);
      ExFreeToNPagedLookasideList(&gIdpStateLookaside, v5);
    }
  }
  if ( started )
    WfpReportError(started, "IdpCreateStateEntry");
  return started;
}
