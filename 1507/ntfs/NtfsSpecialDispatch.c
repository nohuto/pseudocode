/*
 * XREFs of NtfsSpecialDispatch @ 0x1C0106600
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00339CC (Template_pq.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMessageText @ 0x1C016F228 (NtfsMessageText.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  unsigned __int64 v1; // rbp
  __int64 v2; // rdi
  int v3; // ebx
  _OWORD *v4; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  unsigned int v9; // eax
  __int64 v10; // rbx
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdi
  __int64 v15; // rax
  struct _FAST_MUTEX *v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-50h]
  char v20; // [rsp+70h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL;
  v2 = a1;
  *(_QWORD *)(v1 + 8) = a1;
  *(_BYTE *)(v1 + 96) = 0;
  memset((void *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 97), 0, 0x27uLL);
  KeEnterCriticalRegion();
  do
  {
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = *(_QWORD *)(v2 + 64);
    *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0;
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = *(_QWORD *)(v2 + 168);
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_QWORD *)(v2 + 72);
    *(_QWORD *)(v2 + 168) = 0LL;
    *(_QWORD *)(v2 + 72) = 0LL;
    v3 = *(_DWORD *)(v2 + 352);
    *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v3;
    *(_DWORD *)(v2 + 352) = 0;
    v4 = *(_OWORD **)(v2 + 80);
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v4;
    if ( v4 )
    {
      *(_OWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = *v4;
      v5 = v1 + 144;
    }
    else
    {
      v5 = 0LL;
    }
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = v5;
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = IoSetActivityIdThread(v5);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    {
      LODWORD(v19) = v3;
      Template_pq(
        v6,
        &WORKITEM_START,
        *(const GUID **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
        v7,
        v19);
    }
    if ( *(_UNKNOWN **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) == &NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(v2 + 136) = v2 + 128;
    *(_QWORD *)(v2 + 128) = v2 + 128;
    *(_QWORD *)(v2 + 120) = v2 + 112;
    *(_QWORD *)(v2 + 112) = v2 + 112;
    v8 = NtfsInitializeTopLevelIrp(v1 + 96, 1, 1);
    *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x58) = v8;
    NtfsUpdateIrpContextWithTopLevel(v2, v8);
    *(_DWORD *)(v2 + 8) |= 0x10000u;
    do
    {
      *(_BYTE *)v1 = 0;
      if ( *(_QWORD *)(v2 + 160) )
      {
        NtfsCheckpointForLogFileFull(v2);
        v9 = *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) + 1;
        *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = v9;
        if ( v9 >= 2 )
          *(_DWORD *)(v2 + 4) |= 0x10u;
      }
      NtfsPreRequestProcessingExtend(v2, -1073741608);
      _guard_dispatch_icall_fptr();
      v2 = *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
      NtfsExtendedCompleteRequestInternal(v2, 0LL, 0, 1u, 1);
    }
    while ( *(_BYTE *)v1 );
    *(_DWORD *)(v2 + 8) &= ~0x10000u;
    v10 = *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    NtfsAcquireExclusiveVcb(v2, v10, 0);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 264));
    v11 = *(_DWORD **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    NtfsReleaseVcbCheckDelete(v11, *(_DWORD **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20));
    NtfsCleanupIrpContext((__int64)v11, 1LL);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
    {
      LODWORD(v19) = *(_DWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14);
      Template_pq(
        v12,
        &WORKITEM_COMPLETE,
        *(const GUID **)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x88),
        v13,
        v19);
    }
    IoClearActivityIdThread(*(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40));
    if ( *(__int64 (__fastcall **)(int))(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) == NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_1C00710B0);
      v17 = qword_1C00710E8;
      if ( (__int64 *)qword_1C00710E8 == &qword_1C00710E8 )
      {
        v2 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
        --dword_1C0071118;
      }
      else
      {
        v18 = *(_QWORD *)qword_1C00710E8;
        if ( *(__int64 **)(qword_1C00710E8 + 8) != &qword_1C00710E8 || *(_QWORD *)(v18 + 8) != qword_1C00710E8 )
          __fastfail(3u);
        qword_1C00710E8 = *(_QWORD *)qword_1C00710E8;
        *(_QWORD *)(v18 + 8) = &qword_1C00710E8;
        v2 = v17 - 112;
        *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v2;
        --dword_1C0071120;
      }
      v16 = &stru_1C00710B0;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v14 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        v2 = 0LL;
        *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v15 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v15 + 8) != NtfsScavengerWorkList )
        {
          __fastfail(3u);
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v15 + 8) = &NtfsScavengerWorkList;
        v2 = v14 - 112;
        *(_QWORD *)(((unsigned __int64)&v20 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v2;
      }
      v16 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v16);
  }
  while ( v2 );
  KeLeaveCriticalRegion();
}
