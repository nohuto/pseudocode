/*
 * XREFs of NtfsPrepareBuffers @ 0x1C000ADC4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsReadFromPlex @ 0x1C0172788 (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x1C000B008 (NtfsLockUserBuffer.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000B4F0 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013214 (NtfsPrepareComplexBuffers.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireRange @ 0x1C001D384 (NtfsAcquireRange.c)
 *     NtfsPlanComplexIoRuns @ 0x1C001EAA4 (NtfsPlanComplexIoRuns.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsPrepareBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 v8; // rbp
  char v13; // al
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r14d
  unsigned int v17; // ebp
  char v19; // al
  __int64 v20; // r10
  char v21; // r8
  unsigned int v22; // eax
  int v23; // eax
  int v24; // r9d
  int v25; // [rsp+70h] [rbp+8h]

  v8 = (__int64)a7;
  *a7 = 0;
  v13 = *(_BYTE *)(a1 + 24);
  v14 = *(_QWORD *)(a2 + 184);
  if ( v13 == 3 || v13 == 13 && !*(_BYTE *)(a1 + 25) && *(_DWORD *)(v14 + 24) == 606494 )
  {
    v25 = 1;
    v15 = 1LL;
  }
  else
  {
    v25 = 0;
    v15 = 0LL;
  }
  NtfsLockUserBuffer(a1, a2, v15, *(unsigned int *)(v14 + 8));
  v16 = a5;
  if ( *(_BYTE *)(a8 + 104) )
  {
    if ( (*(_DWORD *)(a8 + 112) & 3) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
        && (*(_DWORD *)(a2 + 16) & 1) != 0
        && IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal )
      {
        v23 = 4;
      }
      else
      {
        v23 = 0;
      }
      NtfsAcquireRange(a1, a3, a4, a5, v23 | 0x10, a8 + 112);
    }
    v8 = (__int64)a7;
  }
  if ( (a6 & 4) == 0 && *(_DWORD *)(a3 + 436) && (*(_BYTE *)(a3 + 444) || *(_BYTE *)(a8 + 108))
    || (v17 = NtfsPrepareSimpleBuffers(a1, a2, a3, a4, a5, a6, v8, a8), v17 == -1) )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 793214LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 793214LL);
      __debugbreak();
    }
    if ( v25 || *(_BYTE *)(a8 + 108) )
    {
      v21 = 1;
    }
    else
    {
      v19 = NtfsPrepareComplexBuffers(a1, a5, a6, a8);
      v20 = *(_QWORD *)(a8 + 16);
      v21 = v19;
      if ( v20 != a4 || *(_QWORD *)(a8 + 24) != a5 + a4 )
      {
        a4 = *(_QWORD *)(a8 + 16);
        v24 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 4752LL);
        if ( *(_QWORD *)(a8 + 24) - v20 > 0x100000000LL - (unsigned int)(2 * v24) )
          v16 = -2 * v24;
        else
          v16 = *(_DWORD *)(a8 + 24) - v20;
      }
      *(_BYTE *)(a8 + 108) = v19;
    }
    if ( v21 )
    {
      v22 = NtfsPlanComplexIoRuns(a1, a2, a3, a4, v16, a6, (__int64)a7, a8);
    }
    else
    {
      _InterlockedIncrement(&NtfsDevioSparseRedo);
      v22 = NtfsPrepareSimpleBuffers(a1, a2, a3, a4, v16, a6, (__int64)a7, a8);
    }
    v17 = v22;
  }
  if ( !v17 && !*a7 && !*(_DWORD *)(a8 + 68) && (**(_DWORD **)(a1 + 168) & 0x4000) == 0 )
  {
    if ( *(int *)(a2 + 24) <= 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 793375LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 793375LL);
      JUMPOUT(0x1C002B42ALL);
    }
    if ( *(int *)(a2 + 48) >= 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 793369LL);
      *(_DWORD *)(a2 + 48) = -1073741670;
    }
  }
  return v17;
}
