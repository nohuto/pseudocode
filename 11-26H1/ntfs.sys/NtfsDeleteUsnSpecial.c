/*
 * XREFs of NtfsDeleteUsnSpecial
 * Callers:
 *     <none>
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupExceptionFilter
 *     NtfsClearCancelRoutine
 *     NtfsDeleteFile
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextParentLcb
 *     NtfsInitializeFileInDirectory
 *     NtfsIterateMft
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRemoveUsnReservation
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryGuard
 *     NtfsTelemetryUsnDeleteWorkerCompleted
 *     SetFlagInterlocked
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // r15
  int *v7; // rax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // r9
  unsigned int *NextParentLcb; // rax
  __int64 v15; // rcx
  _QWORD *i; // rcx
  _QWORD *v17; // r13
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  LONGLONG v21; // r15
  bool v22; // [rsp+50h] [rbp-A8h]
  char v23; // [rsp+58h] [rbp-A0h]
  unsigned int v24; // [rsp+5Ch] [rbp-9Ch]
  int *v25; // [rsp+78h] [rbp-80h]
  _QWORD *v28; // [rsp+88h] [rbp-70h]
  LARGE_INTEGER PerformanceCounter; // [rsp+90h] [rbp-68h]
  __int128 v30; // [rsp+98h] [rbp-60h] BYREF
  __int128 v31; // [rsp+A8h] [rbp-50h]
  __int64 v32; // [rsp+108h] [rbp+10h]
  char v33; // [rsp+110h] [rbp+18h] BYREF
  __int64 v34; // [rsp+118h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 104);
  v6 = 0LL;
  v33 = 0;
  LOBYTE(v34) = 0;
  v22 = 0;
  v30 = 0LL;
  v31 = 0LL;
  v23 = 0;
  v24 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B17D7u);
    }
    *(_DWORD *)(v5 + 2156) = -1073741662;
    v7 = (int *)(a2 + 8);
    *(_DWORD *)(a2 + 8) |= 0xFu;
    v23 = 1;
  }
  else
  {
    v7 = (int *)(a2 + 8);
  }
  v25 = v7;
  v30 = *(_OWORD *)(v5 + 1896);
  v31 = *(_OWORD *)(v5 + 1912);
  if ( (*v7 & 1) == 0 )
  {
    v8 = NtfsIterateMft(
           a1,
           *(_QWORD *)(a1 + 104),
           (__int64 *)a2,
           0,
           (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsDeleteUsnWorker,
           a2);
    if ( (int)(v8 + 0x80000000) >= 0 && v8 != -1073741807 )
    {
      if ( v8 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1816u);
        }
        *(_DWORD *)(v5 + 2156) = -1073741202;
      }
      else if ( v8 != -1073741432 && v8 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2156) = v8;
        *(_DWORD *)(a2 + 8) |= 0xBu;
        *(_DWORD *)(a1 + 24) = 0;
        v8 = -1073741608;
      }
      if ( NtfsStatusDebugFlags && v8 - 298 > 1 && v8 != -1073741608 && v8 + 2147483643 > 1 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v8, 0x2B182Eu);
      }
      NtfsRaiseStatusInternal(a1, v8, 0, 0, 2824238LL);
    }
    v4 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 8) |= 1u;
    v25 = (int *)(a2 + 8);
  }
  NtfsAcquireExclusiveVcb((GUID *)a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1842u);
    }
    *(_DWORD *)(v5 + 2156) = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2B1843u);
    }
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2824259LL);
  }
  v9 = *v25;
  if ( (*(_BYTE *)v25 & 6) != 6 )
  {
    v10 = *(_QWORD *)(v5 + 96);
    if ( v10 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
      v33 = 1;
      v11 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(v5 + 96), 0LL, &NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v6 = v11;
      if ( v11 )
      {
        v22 = *(_QWORD *)(v11 + 112) != 0LL;
        if ( !NtfsAcquireExclusiveFcb(a1, v11, 0LL, 3) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 184LL), 0);
          NtfsAcquireExclusiveFcb(a1, v6, 0LL, 1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (*(_DWORD *)(a2 + 8) & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v12, v6);
        }
        else
        {
          if ( *(_DWORD *)(v6 + 20) )
          {
            *(_WORD *)(v6 + 188) = 0;
            v13 = 0LL;
            while ( 1 )
            {
              NextParentLcb = (unsigned int *)NtfsGetNextParentLcb(v12, v6, v13);
              if ( !NextParentLcb )
              {
                break;
              }
              SetFlagInterlocked(NextParentLcb + 1, 1u);
              v12 = v13[24];
              if ( (*(_BYTE *)(v12 + 65) & 3) != 0 )
              {
                *(_DWORD *)(v6 + 4) |= 0x20u;
              }
            }
            if ( v22 )
            {
              NtfsReleasePagingResourcePriv(v15, v6);
            }
            NtfsReleaseAllResources(a1);
            NtfsReleaseVcb(a1, v5);
            return;
          }
          NtfsRemoveUsnReservation(v12, v6);
          _InterlockedAdd((volatile signed __int32 *)(v6 + 28), 1u);
          NtfsDeleteFile(a1, v6, *(_QWORD *)(v5 + 96), &v33, 0LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v6 + 28));
        }
        *(_DWORD *)(v6 + 4) &= ~0x100u;
        NtfsTeardownStructures(a1, v6, 0LL, 0, &v34);
        if ( (_BYTE)v34 )
        {
          v6 = 0LL;
          v22 = 0;
        }
      }
    }
    v9 = *(_DWORD *)(a2 + 8) | 6;
    *(_DWORD *)(a2 + 8) = v9;
  }
  if ( (v9 & 8) == 0 )
  {
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  }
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
  for ( i = *(_QWORD **)(v5 + 1960); ; i = v28 )
  {
    v17 = i;
    if ( i == (_QWORD *)(v5 + 1960) )
    {
      break;
    }
    v32 = (__int64)(i - 21);
    v28 = (_QWORD *)*i;
    if ( NtfsClearCancelRoutine((__int64)(i - 21)) )
    {
      v18 = *v17;
      v19 = (_QWORD *)v17[1];
      if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v19 != v17 )
      {
        __fastfail(3u);
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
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
      NtfsExtendedCompleteRequestInternal(0LL, v32, v4, v32 != 0, v4 >= 0);
      if ( a1 && *(_QWORD *)(a1 + 112) == v32 )
      {
        *(_QWORD *)(a1 + 112) = 0LL;
      }
    }
    ++v24;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  if ( v22 )
  {
    NtfsReleasePagingResourcePriv(v20, v6);
  }
  NtfsReleaseVcb(a1, v5);
  if ( !v23 )
  {
    v21 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
    {
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)&v30, v24, v21, v4);
    }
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
    NtfsRaiseStatusInternal(a1, v4, 0, 0, 2824682LL);
  }
}
