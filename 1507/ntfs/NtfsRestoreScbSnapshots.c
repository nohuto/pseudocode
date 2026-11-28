/*
 * XREFs of NtfsRestoreScbSnapshots @ 0x1C00026B0
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsTeardownFromLcb @ 0x1C0005030 (NtfsTeardownFromLcb.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01A766C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0006468 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsFindRollbackStructByType @ 0x1C000E760 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 */

_QWORD *__fastcall NtfsRestoreScbSnapshots(__int64 a1, LONGLONG a2)
{
  unsigned __int8 v2; // r8
  LONGLONG v4; // r13
  _QWORD **v5; // rcx
  _QWORD *v6; // r15
  _QWORD *result; // rax
  LONGLONG v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // r12d
  __int64 v15; // rax
  char v16; // al
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // eax
  ULONG v22; // r14d
  ULONG v23; // r14d
  __int64 v24; // [rsp+0h] [rbp-C8h] BYREF
  PLONGLONG SectorCount; // [rsp+20h] [rbp-A8h]
  int v26; // [rsp+28h] [rbp-A0h]
  char v27; // [rsp+30h] [rbp-98h]
  ULONG v28; // [rsp+34h] [rbp-94h]
  LONGLONG Vbn[2]; // [rsp+38h] [rbp-90h] BYREF
  LONGLONG Lbn; // [rsp+48h] [rbp-80h] BYREF
  LONGLONG v31[15]; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int8 v32; // [rsp+D8h] [rbp+10h]
  char v33; // [rsp+E0h] [rbp+18h]

  v32 = a2;
  v2 = a2;
  v4 = *(_QWORD *)(a1 + 64);
  v31[1] = v4;
  v33 = 0;
  v5 = (_QWORD **)(a1 + 240);
  v6 = 0LL;
  for ( result = *v5; ; result = (_QWORD *)*result )
  {
    if ( result == v5 )
      goto LABEL_3;
    if ( *((_WORD *)result - 4) == 1831 )
      break;
  }
  v6 = result - 1;
LABEL_3:
  while ( v6 )
  {
    v8 = v6[10];
    Vbn[1] = v8;
    if ( !v8 )
      goto LABEL_104;
    if ( *(_QWORD *)(v8 + 168) == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 168LL) )
    {
      NtfsAcquireExclusiveScbEx(a1, v8, 0LL);
      v33 = 1;
      v2 = v32;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 192));
    v27 = 0;
    v9 = v6[12];
    if ( v9 == a1 || v9 == *(_QWORD *)(a1 + 104) )
    {
      v13 = v6[3];
      v14 = v2;
      if ( v2 == v13 >= *(_QWORD *)(v8 + 24) )
      {
        *(_QWORD *)(v8 + 24) = v13;
        _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFFF7);
        _InterlockedOr((volatile signed __int32 *)(v8 + 184), v6[11] & 8);
        if ( *(_DWORD *)(v8 + 436) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v8 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v8 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
          {
            if ( *(_DWORD *)(v8 + 436)
              || (v17 = *(_QWORD *)(v8 + 544)) != 0 && *(_BYTE *)(v17 + 16)
              || (v18 = *(_QWORD *)(v8 + 176), (*(_DWORD *)(v18 + 4) & 0x2000000) != 0)
              || (*(_DWORD *)(v8 + 496) & 0x4000000) != 0
              || *(_QWORD *)(v8 + 512)
              || *(_QWORD *)(v18 + 40) )
            {
              v16 = 2;
            }
            else
            {
              v16 = 1;
            }
          }
          else
          {
            v16 = 0;
          }
          *(_BYTE *)(v8 + 5) = v16;
        }
      }
      FsRtlAcquireHeaderMutex(v8 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
      v15 = v6[4];
      if ( v32 )
      {
        if ( v15 <= *(_QWORD *)(v8 + 32) )
        {
LABEL_48:
          if ( v14 == v6[5] > *(_QWORD *)(v8 + 40) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237201LL);
            *(_QWORD *)(v8 + 40) = v6[5];
          }
          if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
            *(_QWORD *)(*(_QWORD *)(v8 + 168) + 152LL) = *(_QWORD *)(v8 + 32);
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
          FsRtlReleaseHeaderMutex(v8 + 104);
          goto LABEL_12;
        }
      }
      else if ( v15 >= *(_QWORD *)(v8 + 32) )
      {
        goto LABEL_48;
      }
      *(_QWORD *)(v8 + 32) = v15;
      v27 = 1;
      goto LABEL_48;
    }
LABEL_12:
    if ( v32 )
    {
      _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x2000u);
    }
    else
    {
      *(_QWORD *)(v8 + 448) = v6[6];
      if ( (*(_DWORD *)(v8 + 184) & 8) != 0 )
      {
        LOBYTE(SectorCount) = 0;
        NtfsUnloadNtfsMcbRange(v8 + 384, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL, (_DWORD)SectorCount);
        if ( *(_DWORD *)(v8 + 240) != 128 )
        {
          v19 = *(_QWORD *)(v8 + 272);
          if ( *(_QWORD *)(v19 + 24) )
            CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v19 + 16), 0LL, 0, 0);
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
          if ( *(_QWORD *)(v8 + 464) == v8 + 464 )
          {
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL )
            {
              FsRtlAcquireHeaderMutex(v8 + 104);
              _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
            }
            *(LARGE_INTEGER *)(v8 + 24) = NtfsLarge0;
            *(_QWORD *)(v8 + 448) = 0LL;
            *(_QWORD *)(v8 + 32) = 0LL;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2237303LL);
            *(_QWORD *)(v8 + 40) = 0LL;
            _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x220u);
            *(_DWORD *)(v8 + 496) |= 0x40u;
            *(_DWORD *)(v8 + 240) = 0;
            if ( *(_QWORD *)(v8 + 48) != *(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v8 + 144));
              FsRtlReleaseHeaderMutex(v8 + 104);
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 8LL));
        }
      }
      else
      {
        v10 = v6[8];
        if ( v10 != 0x7FFFFFFFFFFFFFFFLL && v8 != *(_QWORD *)(v4 + 48) && v8 != *(_QWORD *)(v4 + 192) )
        {
          LOBYTE(SectorCount) = 0;
          NtfsUnloadNtfsMcbRange(v8 + 384, v10, v6[9], 0LL, (_DWORD)SectorCount);
        }
      }
      if ( (*(_DWORD *)(v8 + 496) & 0x400000) != 0 && v6[8] != 0x7FFFFFFFFFFFFFFFLL )
        NtfsPreloadAllocation(a1, v8);
      *(_QWORD *)(v8 + 456) = v6[7];
    }
    a2 = (LONGLONG)(&v24 + 10);
    v31[4] = a2;
    v31[5] = *(_QWORD *)(v8 + 272) + 16LL;
    if ( v27 )
    {
      v12 = *(_QWORD *)(a1 + 72);
      if ( !v12 || *(_WORD *)v12 != 6 || *(_BYTE *)(a1 + 24) != 4 || (*(_DWORD *)(v12 + 16) & 2) == 0 )
        NtfsSetBothCacheSizes(a1, a2, v8 + 24, v8);
    }
    if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
      *(_QWORD *)(*(_QWORD *)(v8 + 168) + 144LL) = *(_QWORD *)(v8 + 456);
    if ( *(_DWORD *)(v8 + 240) )
    {
      a2 = *(unsigned int *)(v8 + 496);
      if ( (a2 & 0x2000000) == 0 && (*(_BYTE *)(a1 + 24) || (*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) & 1) == 0) )
      {
        a2 = (unsigned int)a2 & 0xFFFFFFBF;
        *(_DWORD *)(v8 + 496) = a2;
        *(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) &= ~1u;
      }
    }
    if ( v32 )
      goto LABEL_101;
    _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFDFFF);
    if ( (v6[11] & 0x200) == 0 )
      _InterlockedAnd((volatile signed __int32 *)(v8 + 184), 0xFFFFFDDF);
    v11 = *(_QWORD *)(v4 + 48);
    if ( v8 == v11 )
      goto LABEL_84;
    if ( v8 == *(_QWORD *)(v4 + 192) )
    {
      if ( v8 == v11 )
      {
LABEL_84:
        *(_DWORD *)(v8 + 568) = -1;
        v20 = *(_DWORD *)(a1 + 4);
        if ( (v20 & 0x40) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v20 & 0xFFFFFFBF;
          *(_DWORD *)(v4 + 5256) &= ~2u;
        }
        v21 = *(_DWORD *)(a1 + 4);
        if ( (v21 & 0x80u) != 0 )
        {
          *(_DWORD *)(a1 + 4) = v21 & 0xFFFFFF7F;
          *(_DWORD *)(v4 + 5256) &= ~1u;
          *(_DWORD *)(v8 + 664) = 0;
        }
      }
      v22 = 0;
      v28 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 600), v22, Vbn, &Lbn, v31) )
      {
        if ( Lbn != -1 )
          NtfsRemoveNtfsMcbEntry(v8 + 384, Vbn[0], v31[0]);
        v28 = ++v22;
      }
      v23 = 0;
      v28 = 0;
      while ( FsRtlGetNextLargeMcbEntry((PLARGE_MCB)(v8 + 632), v23, Vbn, &Lbn, v31) )
      {
        if ( Lbn != -1 )
        {
          LOBYTE(v26) = 1;
          LOBYTE(SectorCount) = 0;
          if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v8 + 384, Vbn[0], Lbn, v31[0], (_DWORD)SectorCount, v26) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2237541LL);
            NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2237541LL);
          }
        }
        v28 = ++v23;
      }
      goto LABEL_101;
    }
    if ( *(_DWORD *)(v8 + 240) == 160 )
      *(_DWORD *)(v8 + 568) = -1;
LABEL_101:
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 192));
    if ( v33 )
      NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
    v33 = 0;
    v5 = (_QWORD **)(a1 + 240);
LABEL_104:
    result = (_QWORD *)NtfsFindRollbackStructByType(v5, a2, v6);
    v6 = result;
    v2 = v32;
  }
  return result;
}
