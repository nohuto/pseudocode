/*
 * XREFs of NtfsSpecialDispatch @ 0x140266A20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsMessageText @ 0x14023A070 (NtfsMessageText.c)
 */

void __fastcall NtfsSpecialDispatch(__int64 a1)
{
  __int64 v2; // r12
  void (__fastcall *v3)(__int64, __int64); // r14
  int v4; // r13d
  _OWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rax
  struct _FAST_MUTEX *v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-B8h]
  __int64 v17; // [rsp+48h] [rbp-90h]
  __int64 v18; // [rsp+70h] [rbp-68h]
  _OWORD v19[2]; // [rsp+78h] [rbp-60h] BYREF
  __int64 v20; // [rsp+98h] [rbp-40h]
  __int64 v21[3]; // [rsp+A0h] [rbp-38h] BYREF

  memset(v19, 0, sizeof(v19));
  v20 = 0LL;
  memset(v21, 0, sizeof(v21));
  KeEnterCriticalRegion();
  do
  {
    v2 = *(_QWORD *)(a1 + 104);
    v3 = *(void (__fastcall **)(__int64, __int64))(a1 + 208);
    v17 = *(_QWORD *)(a1 + 112);
    *(_QWORD *)(a1 + 208) = 0LL;
    *(_QWORD *)(a1 + 112) = 0LL;
    v4 = *(_DWORD *)(a1 + 392);
    *(_DWORD *)(a1 + 392) = 0;
    v5 = *(_OWORD **)(a1 + 120);
    if ( v5 )
    {
      *(_OWORD *)&v21[1] = *v5;
      v21[0] = (__int64)&v21[1];
    }
    else
    {
      v21[0] = 0LL;
    }
    v18 = IoSetActivityIdThread(v21[0]);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v16) = v4;
      McTemplateK0pq_EtwWriteTransfer(v6, (__int64)&WORKITEM_START, v21[0], v7, v16);
    }
    if ( v3 == NtfsCorruptionWorker )
      NtfsMessageText(0x1F00u);
    *(_QWORD *)(a1 + 176) = a1 + 168;
    *(_QWORD *)(a1 + 168) = a1 + 168;
    *(_QWORD *)(a1 + 160) = a1 + 152;
    *(_QWORD *)(a1 + 152) = a1 + 152;
    v8 = NtfsInitializeTopLevelIrp((__int64)v19, 3, v2);
    NtfsUpdateIrpContextWithTopLevel(a1, v8);
    *(_DWORD *)(a1 + 12) |= 0x10000u;
    if ( *(_QWORD *)(a1 + 200) )
      NtfsCheckpointForLogFileFull(a1);
    NtfsPreRequestProcessingExtend(a1, -1073741608);
    v3(a1, v17);
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1);
    *(_DWORD *)(a1 + 12) &= ~0x10000u;
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 284));
    NtfsCleanupIrpContext(a1, 1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v16) = v4;
      McTemplateK0pq_EtwWriteTransfer(v9, (__int64)&WORKITEM_COMPLETE, v21[0], v10, v16);
    }
    IoClearActivityIdThread(v18);
    if ( (char *)v3 == (char *)NtfsConsolidateAllFileRecords )
    {
      KeAcquireGuardedMutex(&stru_140099A38);
      v14 = qword_140099A70;
      if ( (__int64 *)qword_140099A70 == &qword_140099A70 )
      {
        a1 = 0LL;
        --dword_140099AA0;
      }
      else
      {
        v15 = *(_QWORD *)qword_140099A70;
        if ( *(__int64 **)(qword_140099A70 + 8) != &qword_140099A70 || *(_QWORD *)(v15 + 8) != qword_140099A70 )
LABEL_28:
          __fastfail(3u);
        qword_140099A70 = *(_QWORD *)qword_140099A70;
        *(_QWORD *)(v15 + 8) = &qword_140099A70;
        a1 = v14 - 152;
        --dword_140099AA8;
      }
      v13 = &stru_140099A38;
    }
    else
    {
      KeAcquireGuardedMutex(&NtfsScavengerLock);
      v11 = NtfsScavengerWorkList;
      if ( (__int64 *)NtfsScavengerWorkList == &NtfsScavengerWorkList )
      {
        a1 = 0LL;
        NtfsScavengerRunning = 0;
      }
      else
      {
        v12 = *(_QWORD *)NtfsScavengerWorkList;
        if ( *(__int64 **)(NtfsScavengerWorkList + 8) != &NtfsScavengerWorkList
          || *(_QWORD *)(v12 + 8) != NtfsScavengerWorkList )
        {
          goto LABEL_28;
        }
        NtfsScavengerWorkList = *(_QWORD *)NtfsScavengerWorkList;
        *(_QWORD *)(v12 + 8) = &NtfsScavengerWorkList;
        a1 = v11 - 152;
      }
      v13 = &NtfsScavengerLock;
    }
    KeReleaseGuardedMutex(v13);
  }
  while ( a1 );
  KeLeaveCriticalRegion();
}
