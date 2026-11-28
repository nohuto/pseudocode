/*
 * XREFs of NtfsFsdClose @ 0x1C00C9DF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsQueueClose @ 0x1C0003BE0 (NtfsQueueClose.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D540 (NtfsDecrementCloseCounts.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     TxfCheckForFloaterDelete @ 0x1C00DBC08 (TxfCheckForFloaterDelete.c)
 *     NtfsDeleteCcb @ 0x1C00DBE24 (NtfsDeleteCcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, __int64 a2)
{
  _IRP *v2; // rsi
  int v3; // ebx
  _DWORD *v4; // rdi
  __int64 v5; // r12
  __int64 v6; // r14
  __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  int v11; // edx
  PKTHREAD v12; // rcx
  char v13; // r8
  int v14; // ecx
  int v15; // eax
  PKTHREAD i; // r13
  _SLIST_ENTRY *v17; // rbx
  __int64 v18; // r14
  __int64 v19; // rsi
  PKTHREAD v20; // rdi
  __int64 v21; // rdx
  _SLIST_ENTRY *Next; // rcx
  char v23; // si
  __int64 v24; // r13
  PIRP TopLevelIrp; // rax
  _QWORD *v26; // r14
  unsigned __int32 v27; // ebx
  __int64 v28; // rcx
  _SLIST_ENTRY *v29; // rax
  NTSTATUS v31; // [rsp+50h] [rbp-B8h]
  __int64 v32; // [rsp+58h] [rbp-B0h] BYREF
  int v33; // [rsp+60h] [rbp-A8h]
  __int64 v34; // [rsp+68h] [rbp-A0h]
  PKTHREAD CurrentThread; // [rsp+70h] [rbp-98h]
  _SLIST_ENTRY *v36; // [rsp+78h] [rbp-90h] BYREF
  PKTHREAD v37; // [rsp+80h] [rbp-88h]
  __int64 v38; // [rsp+88h] [rbp-80h]
  ULONG_PTR v39; // [rsp+90h] [rbp-78h]
  __int64 v40; // [rsp+98h] [rbp-70h]
  char v41; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v42; // [rsp+A1h] [rbp-67h]
  __int64 v43; // [rsp+A9h] [rbp-5Fh]
  __int64 v44; // [rsp+B1h] [rbp-57h]
  __int64 v45; // [rsp+B9h] [rbp-4Fh]
  int v46; // [rsp+C1h] [rbp-47h]
  __int16 v47; // [rsp+C5h] [rbp-43h]
  char v48; // [rsp+C7h] [rbp-41h]
  char v49; // [rsp+110h] [rbp+8h]
  __int64 v50; // [rsp+118h] [rbp+10h]
  char v51; // [rsp+128h] [rbp+20h]

  v50 = a2;
  v2 = (_IRP *)a2;
  v41 = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v3 = 0;
  v4 = 0LL;
  v32 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v40 = v5;
  v6 = *(_QWORD *)(v5 + 24);
  v34 = v6;
  if ( !v6 )
    goto LABEL_97;
  v38 = *(_QWORD *)(v6 + 176);
  v7 = *(_QWORD *)(v5 + 32);
  v36 = (_SLIST_ENTRY *)v7;
  CurrentThread = *(PKTHREAD *)(v6 + 168);
  v37 = CurrentThread;
  if ( !v7 )
  {
    v33 = 5;
    goto LABEL_7;
  }
  v33 = *(unsigned __int8 *)(v7 + 88);
  if ( v33 == 1 )
  {
LABEL_97:
    NtfsExtendedCompleteRequestInternal(0LL, v50, 0, 1u, 1);
    return 0LL;
  }
LABEL_7:
  v8 = v38;
  v9 = *(_QWORD *)(v38 + 200);
  if ( v5 == v9 )
  {
    v10 = *(_QWORD *)(v9 + 24);
    if ( v10 )
    {
      if ( (*(_DWORD *)(v10 + 184) & 0x4000) == 0 )
      {
        *(_WORD *)(v9 + 90) = 0;
        *(_WORD *)(*(_QWORD *)(v8 + 200) + 88LL) = 0;
        *(_QWORD *)(*(_QWORD *)(v8 + 200) + 96LL) = 0LL;
      }
    }
    *(_QWORD *)(v8 + 200) = 0LL;
    goto LABEL_97;
  }
  KeEnterCriticalRegion();
  v51 = *(_WORD *)(v5 + 75) == 0;
  if ( v7 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*((_QWORD *)CurrentThread + 12) + 8LL));
    *(_DWORD *)(v7 + 4) |= 0x80000u;
    v11 = *(_DWORD *)(v7 + 4);
    v12 = CurrentThread;
    v13 = v51;
    if ( (*((_DWORD *)CurrentThread + 1) & 0x40000000) != 0 )
      v13 = 0;
    v51 = v13;
    if ( (v11 & 0x10000000) != 0 )
    {
      *(_DWORD *)(v7 + 4) = v11 | 0x4000;
      *(_QWORD *)(v5 + 96) = 0LL;
      *(_DWORD *)(v5 + 88) = 0;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*((_QWORD *)v12 + 12) + 8LL));
  }
  v39 = NtfsInitializeTopLevelIrp((__int64)&v41, 0, 0);
  v14 = *((_DWORD *)CurrentThread + 1);
  v49 = (v14 & 4) != 0 || v33 == 5 || v7 && ((*(_DWORD *)(v7 + 8) & 4) != 0 || (v14 & 0x40000000) != 0);
  if ( *(_QWORD *)(v5 + 96) && !*(_WORD *)(v5 + 88) )
    *(_WORD *)(v5 + 88) = 1;
  if ( (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
  {
    if ( (v15 = *(_DWORD *)(v6 + 240), v15 == 128) && *(_WORD *)v6 == 1797
      || v15 == 160
      && *(_WORD *)(v6 + 248) == 8
      && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
      && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
    {
      FsRtlCheckOplockEx((POPLOCK)(v6 + 88), v2, 0, 0LL, 0LL, 0LL);
    }
  }
  for ( i = CurrentThread; ; i = v37 )
  {
    if ( v4 )
    {
      if ( v3 == -1073741432 )
        NtfsCheckpointForLogFileFull(v4);
      goto LABEL_66;
    }
    v3 = NtfsInitializeIrpContext((__int64)v2, 0, 0, (void **)&v32);
    v31 = v3;
    if ( v3 >= 0 )
      break;
    _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
    v17 = v36;
    v18 = v34;
    TxfCheckForFloaterDelete(*(_QWORD *)(v5 + 40), v34, v36);
    if ( v17 )
    {
      v19 = *((_QWORD *)&v17[4].Next + 1);
      v20 = v37;
      ExAcquireFastMutex((PFAST_MUTEX)(*((_QWORD *)v37 + 12) + 8LL));
      if ( *((_QWORD *)&v17[4].Next + 1) )
      {
        v21 = *((_QWORD *)&v17[3].Next + 1);
        Next = v17[4].Next;
        if ( *(_SLIST_ENTRY **)(v21 + 8) != (_SLIST_ENTRY *)(&v17[3].Next + 1)
          || Next->Next != (_SLIST_ENTRY *)(&v17[3].Next + 1) )
        {
          __fastfail(3u);
        }
        Next->Next = (_SLIST_ENTRY *)v21;
        *(_QWORD *)(v21 + 8) = Next;
        *((_QWORD *)&v17[4].Next + 1) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*((_QWORD *)v20 + 12) + 8LL));
      NtfsDeleteCcb(v20, &v36);
    }
    else
    {
      LODWORD(v19) = 0;
    }
    NtfsDecrementCloseCounts(0, v18, v19, v49, v51, 1, 0LL);
    v3 = v31;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v31, 524653);
    NtfsExtendedCompleteRequestInternal(0LL, v50, v31, v50 != 0, 0);
    v2 = 0LL;
    v50 = 0LL;
    v4 = (_DWORD *)v32;
    if ( v31 != -1073741608 && v31 != -1073741432 )
      goto LABEL_75;
    v6 = v34;
  }
  v4 = (_DWORD *)v32;
  NtfsUpdateIrpContextWithTopLevel(v32, v39);
  if ( v4 == *((_DWORD **)v4 + 13) && *(_BYTE *)IoGetTopLevelIrp() )
  {
    if ( IoGetCurrentProcess() != (PEPROCESS)qword_1C0070DF0 )
    {
      v4[2] |= 1u;
      goto LABEL_66;
    }
    CurrentThread = KeGetCurrentThread();
    if ( KeQueryPriorityThread(CurrentThread) < 16 )
    {
      v4 = (_DWORD *)v32;
      v6 = v34;
      i = v37;
      goto LABEL_66;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259, 524696);
    v3 = 259;
    v31 = 259;
    v4 = (_DWORD *)v32;
  }
  else
  {
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 64LL))
      && !*(_DWORD *)(*((_QWORD *)v4 + 13) + 16LL) )
    {
LABEL_66:
      NtfsPreRequestProcessingExtend((__int64)v4, v3);
      if ( (*(_DWORD *)(v6 + 184) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v6 + 168) + 244LL) )
      {
        v3 = NtfsCommonClose((__int64)v4, v6, (__int64)i, v38, &v36, *(_QWORD *)(v5 + 40), v33, v51, 0);
        v31 = v3;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 259, 524739);
        v3 = 259;
        v31 = 259;
        v4 = (_DWORD *)v32;
      }
      goto LABEL_75;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259, 524711);
    v3 = 259;
    v31 = 259;
    v4 = (_DWORD *)v32;
  }
LABEL_75:
  if ( v3 == 259 )
  {
    v23 = 0;
    v24 = *(_QWORD *)(v5 + 40);
    if ( (v4[2] & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( !*((_BYTE *)TopLevelIrp + 3) )
      {
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
      }
      v4[2] &= ~0x100000u;
    }
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_QWORD *)(v5 + 32) = 0LL;
    *(_QWORD *)(v5 + 40) = 0LL;
    v4[1] |= 0x400u;
    v26 = (_QWORD *)v32;
    NtfsExtendedCompleteRequestInternal(v32, v50, 0, v50 != 0, 1);
    v27 = 0;
    v28 = v34;
    v26[9] = v34;
    v29 = v36;
    v26[21] = v36;
    v26[23] = v24;
    *((_DWORD *)v26 + 5) = v33;
    if ( v29 )
    {
      if ( !v51 )
      {
        *(_WORD *)(v5 + 75) = 0;
        _InterlockedIncrement((volatile signed __int32 *)(v38 + 248));
        v27 = 0;
        v26 = (_QWORD *)v32;
        v28 = v34;
      }
      v4[2] |= 0x4000u;
    }
    if ( (*(_DWORD *)(v28 + 184) & 0x200000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v28 + 184), 0xFFDFFFFF);
      if ( !*(_DWORD *)(*(_QWORD *)(v34 + 168) + 244LL) )
      {
        v23 = 1;
        if ( (*(_WORD *)(v34 + 444) & 0x80FF) != 0 )
          v23 = (*(_BYTE *)(v34 + 4) & 0x20) == 0;
      }
      v26 = (_QWORD *)v32;
      v27 = 0;
    }
    NtfsQueueClose((__int64)v26, v23);
  }
  else
  {
    if ( !v3 )
    {
      *(_QWORD *)(v5 + 24) = 0LL;
      *(_QWORD *)(v5 + 32) = 0LL;
      *(_QWORD *)(v5 + 40) = 0LL;
    }
    v27 = v31;
    if ( (_BYTE)NtfsStatusDebugFlags && v31 )
      NtfsStatusTraceAndDebugInternal(0LL, v31, 524915);
    NtfsExtendedCompleteRequestInternal(0LL, v50, v31, v50 != 0, v31 >= 0);
  }
  KeLeaveCriticalRegion();
  return v27;
}
