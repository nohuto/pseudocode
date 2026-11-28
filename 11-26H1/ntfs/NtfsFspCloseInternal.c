/*
 * XREFs of NtfsFspCloseInternal @ 0x1401665A0
 * Callers:
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1400E0FE0 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsFspClose @ 0x140166500 (NtfsFspClose.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsVolumeDasdIo @ 0x14022C090 (NtfsVolumeDasdIo.c)
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsQueueClose @ 0x140165C90 (NtfsQueueClose.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 */

void __fastcall NtfsFspCloseInternal(void *a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // r12
  int v8; // r13d
  int v9; // r14d
  _QWORD *v10; // rdi
  __int64 v11; // rdi
  char v12; // r15
  _QWORD *v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  _OWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // r12
  __int64 v20; // rdi
  int v21; // r15d
  __int64 v22; // rcx
  __int64 v23; // r9
  bool v24; // sf
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // r8
  __int64 v28; // rdx
  _QWORD *v29; // rax
  __int64 v30; // r8
  _QWORD *v31; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // r15
  bool v34; // di
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v38; // [rsp+20h] [rbp-118h]
  __int64 v39; // [rsp+20h] [rbp-118h]
  char v41; // [rsp+51h] [rbp-E7h]
  char v42; // [rsp+52h] [rbp-E6h]
  void *v43; // [rsp+58h] [rbp-E0h] BYREF
  _WORD *v44; // [rsp+60h] [rbp-D8h] BYREF
  int v45; // [rsp+68h] [rbp-D0h]
  __int64 v46; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v47; // [rsp+78h] [rbp-C0h]
  PVOID Entry; // [rsp+80h] [rbp-B8h]
  __int64 v49; // [rsp+88h] [rbp-B0h]
  ULONG_PTR v50; // [rsp+90h] [rbp-A8h]
  __int64 v51; // [rsp+98h] [rbp-A0h]
  __int64 v52; // [rsp+A0h] [rbp-98h]
  __int64 v53; // [rsp+A8h] [rbp-90h]
  _OWORD v54[2]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v55; // [rsp+D0h] [rbp-68h]
  __int64 v56[3]; // [rsp+D8h] [rbp-60h] BYREF

  v5 = a4;
  v53 = a2;
  memset(v54, 0, sizeof(v54));
  v55 = 0LL;
  v8 = 0;
  v46 = 0LL;
  v9 = 0;
  v41 = 0;
  memset(v56, 0, sizeof(v56));
  KeEnterCriticalRegion();
  v10 = (_QWORD *)(a2 + 8440);
  if ( (_QWORD *)*v10 == v10 )
  {
    v33 = (_QWORD *)(a2 + 8400);
    if ( (_QWORD *)*v33 == v33 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 8456));
      v34 = (_QWORD *)*v10 == v10 && (_QWORD *)*v33 == v33;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 8456));
      if ( v34 )
        goto LABEL_39;
      v5 = a4;
    }
  }
  if ( a1 )
  {
    v43 = a1;
  }
  else
  {
    v43 = 0LL;
    NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v43);
    a1 = v43;
    if ( !v43 )
    {
      KeAcquireGuardedMutex(&stru_140099CE8);
      v41 = 1;
      a1 = qword_140099D20;
      v43 = qword_140099D20;
      v44 = qword_140099D20;
      memset(qword_140099D20, 0, 0x290uLL);
      if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v44) )
        v44[1] = 656;
    }
  }
  *((_QWORD *)a1 + 13) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
    *((_QWORD *)a1 + 2) |= 0x100000uLL;
  else
    *((_QWORD *)a1 + 2) &= ~0x100000uLL;
  v50 = NtfsInitializeTopLevelIrp((__int64)v54, 1, a2);
  while ( 1 )
  {
    v11 = 0LL;
    v12 = 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 8456));
    v13 = *(_QWORD **)(a2 + 8400);
    if ( v13 != (_QWORD *)(a2 + 8400) )
    {
      v11 = *(_QWORD *)(a2 + 8400);
      v14 = *v13;
      v15 = (_QWORD *)v13[1];
      if ( *(_QWORD **)(*v13 + 8LL) != v13 || (_QWORD *)*v15 != v13 )
        goto LABEL_71;
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      --*(_DWORD *)(a2 + 8420);
    }
    if ( !v11 )
    {
      if ( !v5 || *(_BYTE *)(a2 + 8417) )
        goto LABEL_49;
      if ( !*(_BYTE *)(a2 + 8418) )
        goto LABEL_14;
      if ( a5 || *(_DWORD *)(a2 + 8428) > (unsigned int)NtfsMinDelayCloseCount )
      {
LABEL_49:
        v25 = *(_QWORD **)(a2 + 8440);
        if ( v25 != (_QWORD *)(a2 + 8440) )
        {
          v11 = *(_QWORD *)(a2 + 8440);
          v26 = *(_QWORD *)(v25[4] + 184LL);
          if ( *(_QWORD **)(v26 + 272) == v25 )
          {
            v27 = (_QWORD *)v25[2];
            if ( v27 == v25 + 2 )
              *(_QWORD *)(v26 + 272) = 0LL;
            else
              *(_QWORD *)(v26 + 272) = v27 - 2;
          }
          v28 = *v25;
          v29 = (_QWORD *)v25[1];
          if ( *(_QWORD **)(*v25 + 8LL) != v25
            || (_QWORD *)*v29 != v25
            || (*v29 = v28,
                *(_QWORD *)(v28 + 8) = v29,
                v30 = v25[2],
                v31 = (_QWORD *)v25[3],
                *(_QWORD **)(v30 + 8) != v25 + 2)
            || (_QWORD *)*v31 != v25 + 2 )
          {
LABEL_71:
            __fastfail(3u);
          }
          *v31 = v30;
          *(_QWORD *)(v30 + 8) = v31;
          --*(_DWORD *)(*(_QWORD *)(v25[4] + 184LL) + 268LL);
          --*(_DWORD *)(a2 + 8428);
          v12 = 1;
        }
      }
      else if ( *(_BYTE *)(a2 + 8418) )
      {
        *(_BYTE *)(a2 + 8418) = 0;
      }
    }
LABEL_14:
    if ( *(_BYTE *)(a2 + 8417) )
    {
      v32 = *(_QWORD *)(a2 + 8400);
      if ( v32 == a2 + 8400 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 32) + 184LL) + 4LL) & 1) == 0 )
        *(_BYTE *)(a2 + 8417) = 0;
    }
    if ( !v12 && v5 && !v11 && a3 )
      *(_BYTE *)(a2 + 8416) = 0;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 8456));
    Entry = (PVOID)v11;
    if ( !v11 )
      break;
    v16 = *(_OWORD **)(v11 + 64);
    if ( v16 )
    {
      *(_OWORD *)&v56[1] = *v16;
      v56[0] = (__int64)&v56[1];
    }
    else
    {
      v56[0] = 0LL;
    }
    v47 = IoSetActivityIdThread(v56[0]);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v38) = 2;
      McTemplateK0pq_EtwWriteTransfer(v17, (__int64)&WORKITEM_START, v56[0], v18, v38);
    }
    v19 = *(_QWORD *)(v11 + 32);
    v51 = v19;
    v46 = *(_QWORD *)(v11 + 40);
    v49 = *(_QWORD *)(v11 + 48);
    v52 = v49;
    LODWORD(v44) = *(unsigned __int8 *)(v11 + 56);
    v42 = *(_BYTE *)(v11 + 57);
    *((_DWORD *)a1 + 1) &= 0xDE6B4008;
    *((_DWORD *)a1 + 2) &= 0xFFFFFFFC;
    *((_DWORD *)a1 + 1) |= 0x400u;
    *((_DWORD *)a1 + 3) |= 0x41u;
    if ( v12 )
      *((_QWORD *)a1 + 2) |= 0x8000uLL;
    else
      *((_QWORD *)a1 + 2) &= ~0x8000uLL;
    v9 = 0;
    v20 = v49;
    v21 = (int)v44;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)a1, v50);
      if ( v9 == -1073741432 )
        NtfsCheckpointForLogFileFull((__int64)a1);
      if ( a1 )
        NtfsPreRequestProcessingExtend((__int64)a1, v9);
      v9 = NtfsCommonClose((_DWORD)a1, v19, *(_QWORD *)(v19 + 184), a2, (__int64)&v46, v20, v21, v42, 1);
      v45 = v9;
      if ( (v9 == -1073741432 || v9 == -1073741608) && !a4 )
      {
        *((_DWORD *)a1 + 1) &= ~0x400u;
        if ( NtfsStatusDebugFlags
          && (unsigned int)(v9 - 298) > 1
          && v9 != -1073741608
          && (unsigned int)(v9 + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, v9, 0x803F7u);
        }
        LOBYTE(v8) = v9 >= 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, v9, 0, v8);
        if ( v41 )
          KeReleaseGuardedMutex(&stru_140099CE8);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
        {
          LODWORD(v39) = 2;
          McTemplateK0pq_EtwWriteTransfer(v35, (__int64)&WORKITEM_COMPLETE, v56[0], v36, v39);
        }
        IoClearActivityIdThread(v47);
        NtfsQueueClose(0LL, (__int64)Entry, 0);
        KeLeaveCriticalRegion();
        if ( NtfsStatusDebugFlags
          && (unsigned int)(v9 - 298) > 1
          && v9 != -1073741608
          && (unsigned int)(v9 + 2147483643) > 1 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v9, 0x80411u);
        }
        ExRaiseStatus(v9);
      }
    }
    while ( v9 == -1073741432 || v9 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
    {
      LODWORD(v38) = 2;
      McTemplateK0pq_EtwWriteTransfer(v22, (__int64)&WORKITEM_COMPLETE, v56[0], v23, v38);
    }
    IoClearActivityIdThread(v47);
    ExFreeToLookasideListEx(&NtfsCloseEntryLookasideList, Entry);
    if ( !a3 )
      break;
    v5 = a4;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_36;
  v24 = v9 < 0;
  if ( v9 )
  {
    if ( v9 != 294
      && (unsigned int)(v9 - 298) > 1
      && (unsigned int)v9 < 0xFFFFFFED
      && v9 != -1073741802
      && v9 != -1073741807
      && (unsigned int)(v9 + 2147483643) > 1
      && v9 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, v9, 0x8042Eu);
    }
LABEL_36:
    v24 = v9 < 0;
  }
  LOBYTE(v8) = !v24;
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, v9, 0, v8);
  if ( v41 )
    KeReleaseGuardedMutex(&stru_140099CE8);
LABEL_39:
  if ( a4 )
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 284));
  KeLeaveCriticalRegion();
}
