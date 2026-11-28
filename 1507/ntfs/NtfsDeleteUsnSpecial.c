/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x1C01E0300
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsClearCancelRoutine @ 0x1C0006BDC (NtfsClearCancelRoutine.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0014504 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsGetNextParentLcb @ 0x1C0014690 (NtfsGetNextParentLcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsTelemetryGuard @ 0x1C0015154 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0022024 (NtfsSetVolumeInformationFlags.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIterateMft @ 0x1C008D698 (NtfsIterateMft.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupExceptionFilter @ 0x1C00FBEC0 (NtfsCleanupExceptionFilter.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1C01A9320 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1C01E0DCC (NtfsRemoveUsnReservation.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, _DWORD *a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 NextParentLcb; // rax
  __int64 v13; // r14
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  LONGLONG v16; // r14
  NTSTATUS v17; // [rsp+50h] [rbp-B8h]
  NTSTATUS v18; // [rsp+50h] [rbp-B8h]
  char v19; // [rsp+54h] [rbp-B4h]
  int v20; // [rsp+58h] [rbp-B0h]
  _QWORD *v21; // [rsp+68h] [rbp-A0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+80h] [rbp-88h]
  _OWORD v23[6]; // [rsp+A8h] [rbp-60h] BYREF
  char v24; // [rsp+120h] [rbp+18h] BYREF
  __int64 v25; // [rsp+128h] [rbp+20h]

  v17 = 0;
  v25 = *(_QWORD *)(a1 + 64);
  v5 = v25;
  v24 = 0;
  v19 = 0;
  v20 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 2823539);
    *(_DWORD *)(v5 + 2172) = -1073741662;
    a2[4] |= 0xFu;
    v19 = 1;
  }
  v23[0] = *(_OWORD *)(v5 + 1904);
  v23[1] = *(_OWORD *)(v5 + 1920);
  if ( (a2[4] & 1) == 0 )
  {
    v18 = NtfsIterateMft(a1, *(_QWORD *)(a1 + 64), a2);
    if ( (int)(v18 + 0x80000000) >= 0 && v18 != -1073741807 )
    {
      if ( v18 == -1073741202 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2823604);
        *(_DWORD *)(v5 + 2172) = -1073741202;
      }
      else if ( v18 != -1073741432 && v18 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2172) = v18;
        a2[4] |= 0xBu;
        *(_DWORD *)(a1 + 16) = 0;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741608, 2823625);
        v18 = -1073741608;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v18, 2823628);
      NtfsRaiseStatusInternal(a1, v18, 0, 0, 2823628LL);
    }
    v17 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    a2[4] |= 1u;
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2823648);
    *(_DWORD *)(v5 + 2172) = -1073741202;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 2823649);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2823649LL);
  }
  if ( (a2[4] & 6) != 6 )
  {
    v6 = *(_QWORD *)(v5 + 96);
    if ( v6 )
    {
      NtfsAcquireExclusiveScbEx(a1, v6);
      v24 = 1;
      v7 = NtfsInitializeFileInDirectory((_DWORD *)a1, *(_QWORD *)(v5 + 96), 0LL, NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v9 = v7;
      if ( v7 )
      {
        if ( *(_QWORD *)(v7 + 104) )
          NtfsReleasePagingResourcePriv(v8, v7);
        if ( !NtfsAcquireExclusiveFcb(a1, v9, 0LL, 3) )
        {
          NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 168LL));
          NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v5 + 96));
        }
        if ( (a2[4] & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v10, v9);
        }
        else
        {
          if ( *(_DWORD *)(v9 + 20) )
          {
            *(_WORD *)(v9 + 172) = 0;
            v11 = 0LL;
            while ( 1 )
            {
              NextParentLcb = NtfsGetNextParentLcb(v9, v11);
              v11 = NextParentLcb;
              if ( !NextParentLcb )
                break;
              *(_DWORD *)(NextParentLcb + 4) |= 1u;
              if ( (*(_BYTE *)(*(_QWORD *)(NextParentLcb + 208) + 65LL) & 3) != 0 )
                *(_DWORD *)(v9 + 4) |= 0x20u;
            }
            NtfsReleaseAllResources(a1);
            ExReleaseResourceLite((PERESOURCE)(v5 + 2176));
            return;
          }
          NtfsRemoveUsnReservation(v10, v9);
          NtfsDeleteFile(a1, v9, *(_QWORD *)(v5 + 96), &v24, 0LL, 0LL);
        }
        *(_DWORD *)(v9 + 4) &= ~0x100u;
        NtfsTeardownStructures(a1, v9, 0LL, 0, 0LL);
      }
    }
    a2[4] |= 6u;
  }
  if ( (a2[4] & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2172) )
  {
    v17 = *(_DWORD *)(v5 + 2172);
    *(_DWORD *)(v5 + 4) |= 0x400000u;
  }
  *(_QWORD *)(v5 + 2152) = 0LL;
  *(_QWORD *)(v5 + 2160) = 0LL;
  *(_QWORD *)(v5 + 2168) = 0LL;
  memset((void *)(v5 + 1904), 0, 0x20uLL);
  *(_QWORD *)(v5 + 1936) = 0LL;
  *(_QWORD *)(v5 + 1944) = 0LL;
  *(_DWORD *)(v5 + 4) &= 0xFFCFFFFF;
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 536));
  v21 = *(_QWORD **)(v5 + 1968);
  while ( v21 != (_QWORD *)(v5 + 1968) )
  {
    v13 = (__int64)(v21 - 21);
    v21 = (_QWORD *)*v21;
    if ( NtfsClearCancelRoutine(v13) )
    {
      v14 = *(_QWORD *)(v13 + 168);
      v15 = *(_QWORD **)(v13 + 176);
      if ( *(_QWORD *)(v14 + 8) != v13 + 168 || *v15 != v13 + 168 )
        __fastfail(3u);
      *v15 = v14;
      *(_QWORD *)(v14 + 8) = v15;
      if ( (_BYTE)NtfsStatusDebugFlags && v17 )
        NtfsStatusTraceAndDebugInternal(0LL, v17, 2823976);
      NtfsExtendedCompleteRequestInternal(0LL, v13, v17, v13 != 0, v17 >= 0);
      if ( a1 && *(_QWORD *)(a1 + 72) == v13 )
        *(_QWORD *)(a1 + 72) = 0LL;
    }
    ++v20;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 536));
  ExReleaseResourceLite((PERESOURCE)(v5 + 2176));
  if ( !v19 )
  {
    v16 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)v23, v20, v16, v17);
  }
  if ( v17 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v17, 2824033);
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 2824033LL);
  }
}
