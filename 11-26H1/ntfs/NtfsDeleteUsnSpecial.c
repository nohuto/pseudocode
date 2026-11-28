/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x140114680
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseAllResources @ 0x14000DE50 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsReleaseExclusiveFcbList @ 0x14001CDC0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsGetNextParentLcb @ 0x14001E410 (NtfsGetNextParentLcb.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsClearCancelRoutine @ 0x1400257F0 (NtfsClearCancelRoutine.c)
 *     NtfsSetVolumeInformationFlags @ 0x140035B04 (NtfsSetVolumeInformationFlags.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x1400F98FC (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x1401151C8 (NtfsRemoveUsnReservation.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsInitializeFileInDirectory @ 0x140172DFC (NtfsInitializeFileInDirectory.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupExceptionFilter @ 0x1402422F8 (NtfsCleanupExceptionFilter.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // r15
  LARGE_INTEGER v7; // r8
  int *v8; // rax
  unsigned int v9; // ebx
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  _QWORD *v14; // r9
  unsigned int *NextParentLcb; // rax
  __int64 v16; // rcx
  _QWORD *i; // rcx
  _QWORD *v18; // r13
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  LONGLONG v22; // r15
  bool v23; // [rsp+50h] [rbp-A8h]
  char v24; // [rsp+58h] [rbp-A0h]
  int v25; // [rsp+5Ch] [rbp-9Ch]
  int *v26; // [rsp+78h] [rbp-80h]
  _QWORD *v29; // [rsp+88h] [rbp-70h]
  LARGE_INTEGER PerformanceCounter; // [rsp+90h] [rbp-68h]
  __int128 v31; // [rsp+98h] [rbp-60h] BYREF
  __int128 v32; // [rsp+A8h] [rbp-50h]
  __int64 v33; // [rsp+108h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 104);
  v6 = 0LL;
  LOBYTE(v34) = 0;
  v23 = 0;
  v31 = 0LL;
  v32 = 0LL;
  v24 = 0;
  v25 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B17D7u);
    *(_DWORD *)(v5 + 2156) = -1073741662;
    v8 = (int *)(a2 + 8);
    *(_DWORD *)(a2 + 8) |= 0xFu;
    v24 = 1;
  }
  else
  {
    v8 = (int *)(a2 + 8);
  }
  v26 = v8;
  v31 = *(_OWORD *)(v5 + 1896);
  v32 = *(_OWORD *)(v5 + 1912);
  if ( (*v8 & 1) == 0 )
  {
    v9 = NtfsIterateMft(a1, (__int64)NtfsDeleteUsnWorker, a2);
    if ( (int)(v9 + 0x80000000) >= 0 && v9 != -1073741807 )
    {
      if ( v9 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1816u);
        *(_DWORD *)(v5 + 2156) = -1073741202;
      }
      else if ( v9 != -1073741432 && v9 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2156) = v9;
        *(_DWORD *)(a2 + 8) |= 0xBu;
        *(_DWORD *)(a1 + 24) = 0;
        v9 = -1073741608;
      }
      if ( NtfsStatusDebugFlags && v9 - 298 > 1 && v9 != -1073741608 && v9 + 2147483643 > 1 )
        NtfsStatusTraceAndDebugInternal(a1, v9, 0x2B182Eu);
      NtfsRaiseStatusInternal(a1, v9, 0LL, 0LL, 2824238LL);
    }
    v4 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 8) |= 1u;
    v26 = (int *)(a2 + 8);
  }
  LOBYTE(v7.LowPart) = 1;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsAcquireExclusiveVcb)(a1, v5, (LARGE_INTEGER)v7.QuadPart);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1842u);
    *(_DWORD *)(v5 + 2156) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2B1843u);
    NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 2824259LL);
  }
  v10 = *v26;
  if ( (*(_BYTE *)v26 & 6) != 6 )
  {
    v11 = *(_QWORD *)(v5 + 96);
    if ( v11 )
    {
      NtfsAcquireExclusiveScbEx(a1, v11, 0);
      v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, 0, 0);
      v6 = v12;
      if ( v12 )
      {
        v23 = *(_QWORD *)(v12 + 112) != 0LL;
        if ( !NtfsAcquireExclusiveFcb(a1, v12, 0LL, 3) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 184LL), 0);
          NtfsAcquireExclusiveFcb(a1, v6, 0LL, 1);
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (*(_DWORD *)(a2 + 8) & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v13, v6);
        }
        else
        {
          if ( *(_DWORD *)(v6 + 20) )
          {
            *(_WORD *)(v6 + 188) = 0;
            v14 = 0LL;
            while ( 1 )
            {
              NextParentLcb = (unsigned int *)NtfsGetNextParentLcb(v13, v6, v14);
              if ( !NextParentLcb )
                break;
              SetFlagInterlocked(NextParentLcb + 1, 1u);
              v13 = v14[24];
              if ( (*(_BYTE *)(v13 + 65) & 3) != 0 )
                *(_DWORD *)(v6 + 4) |= 0x20u;
            }
            if ( v23 )
              NtfsReleasePagingResourcePriv(v16, v6);
            NtfsReleaseAllResources(a1);
            NtfsReleaseVcb(a1, v5);
            return;
          }
          NtfsRemoveUsnReservation(v13, v6);
          _InterlockedAdd((volatile signed __int32 *)(v6 + 28), 1u);
          NtfsDeleteFile(a1, 0LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v6 + 28));
        }
        *(_DWORD *)(v6 + 4) &= ~0x100u;
        NtfsTeardownStructures(a1, v6, (__int64)&v34);
        if ( (_BYTE)v34 )
        {
          v6 = 0LL;
          v23 = 0;
        }
      }
    }
    v10 = *(_DWORD *)(a2 + 8) | 6;
    *(_DWORD *)(a2 + 8) = v10;
  }
  if ( (v10 & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2156) )
  {
    v4 = *(_DWORD *)(v5 + 2156);
    SetFlagInterlocked((unsigned int *)(v5 + 4), 0x400000u);
  }
  *(_OWORD *)(v5 + 2144) = 0LL;
  *(_OWORD *)(v5 + 1896) = 0LL;
  *(_OWORD *)(v5 + 1912) = 0LL;
  *(_QWORD *)(v5 + 1928) = 0LL;
  *(_QWORD *)(v5 + 1936) = 0LL;
  ClearFlagInterlocked((unsigned int *)(v5 + 4), 3145728);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  for ( i = *(_QWORD **)(v5 + 1960); ; i = v29 )
  {
    v18 = i;
    if ( i == (_QWORD *)(v5 + 1960) )
      break;
    v33 = (__int64)(i - 21);
    v29 = (_QWORD *)*i;
    if ( NtfsClearCancelRoutine((__int64)(i - 21)) )
    {
      v19 = *v18;
      v20 = (_QWORD *)v18[1];
      if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v20 != v18 )
        __fastfail(3u);
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      if ( NtfsStatusDebugFlags
        && v4 != 294
        && v4
        && (unsigned int)(v4 - 298) > 1
        && (unsigned int)v4 < 0xFFFFFFED
        && v4 != -1073741608
        && v4 != -1073741802
        && v4 != -1073741807
        && (unsigned int)(v4 + 2147483643) > 1
        && v4 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v4, 0x2B19ABu);
      }
      NtfsExtendedCompleteRequestInternal(0LL, v33, v4, v33 != 0, v4 >= 0);
      if ( a1 && *(_QWORD *)(a1 + 112) == v33 )
        *(_QWORD *)(a1 + 112) = 0LL;
    }
    ++v25;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  if ( v23 )
    NtfsReleasePagingResourcePriv(v21, v6);
  NtfsReleaseVcb(a1, v5);
  if ( !v24 )
  {
    v22 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)&v31, v25, v22, v4);
  }
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && ((v4 - 294) & 0xFFFFFFFA) != 0
      && (unsigned int)v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 != -1073741807
      && (unsigned int)(v4 + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x2B19EAu);
    }
    NtfsRaiseStatusInternal(a1, (unsigned int)v4, 0LL, 0LL, 2824682LL);
  }
}
