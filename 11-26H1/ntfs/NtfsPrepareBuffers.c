/*
 * XREFs of NtfsPrepareBuffers @ 0x1401E0EC0
 * Callers:
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsReadFromPlex @ 0x14028456C (NtfsReadFromPlex.c)
 * Callees:
 *     NtfsLockUserBuffer @ 0x140004AE0 (NtfsLockUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPlanComplexIoRuns @ 0x140010A60 (NtfsPlanComplexIoRuns.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 *     NtfsAcquireRange @ 0x140014940 (NtfsAcquireRange.c)
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 */

__int64 __fastcall NtfsPrepareBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        size_t a5,
        int a6,
        int *a7,
        __int64 a8)
{
  LOCK_OPERATION v8; // esi
  __int64 v10; // rbx
  char v13; // al
  __int64 v14; // r9
  unsigned int v15; // r12d
  unsigned int v16; // ebx
  __int64 v18; // rsi
  char v19; // al
  __int64 v20; // r9
  __int64 v21; // rdx
  char v22; // al
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v24; // r12
  int v25; // r10d
  size_t Size; // [rsp+20h] [rbp-58h]
  size_t Sizea; // [rsp+20h] [rbp-58h]
  __int64 v29; // [rsp+98h] [rbp+20h]

  v29 = a4;
  v8 = IoReadAccess;
  v10 = a3;
  *a7 = 0;
  v13 = *(_BYTE *)(a1 + 32);
  v14 = *(_QWORD *)(a2 + 184);
  if ( v13 == 3 || v13 == 13 && !*(_BYTE *)(a1 + 33) && *(_DWORD *)(v14 + 24) == 606494 )
    v8 = IoWriteAccess;
  NtfsLockUserBuffer(a1, a2, v8, *(_DWORD *)(v14 + 8));
  v15 = a5;
  if ( *(_BYTE *)(a8 + 104) )
  {
    v21 = a8 + 112;
    if ( (*(_DWORD *)(a8 + 112) & 3) == 0 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 1) != 0
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
        && (*(_DWORD *)(a2 + 16) & 1) != 0
        && (IoPriorityHint = IoGetIoPriorityHint((PIRP)a2), v21 = a8 + 112, IoPriorityHint < IoPriorityNormal) )
      {
        v22 = 20;
      }
      else
      {
        v22 = 16;
      }
      NtfsAcquireRange(a1, v10, a4, (unsigned int)a5, v22, v21);
    }
  }
  if ( (a6 & 4) != 0 || !*(_DWORD *)(v10 + 452) || !*(_BYTE *)(v10 + 460) && !*(_BYTE *)(a8 + 109) )
  {
    LODWORD(Size) = a5;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, v10, v29, Size, a6, a7, a8);
    if ( v16 != -1 )
      goto LABEL_7;
    v10 = a3;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 793779LL);
  if ( v8 || *(_BYTE *)(a8 + 109) )
    goto LABEL_19;
  v18 = v29;
  v19 = NtfsPrepareComplexBuffers(a1, a2, v10, v29, a5, a6, a8);
  v20 = *(_QWORD *)(a8 + 16);
  if ( *(_OWORD *)(a8 + 16) != __PAIR128__(v29 + (unsigned __int64)(unsigned int)a5, v29) )
  {
    v24 = *(_QWORD *)(a8 + 24);
    v18 = *(_QWORD *)(a8 + 16);
    v29 = v18;
    v25 = *(_DWORD *)(*(_QWORD *)(v10 + 192) + 4808LL);
    if ( v24 - v20 > 0x100000000LL - (unsigned int)(2 * v25) )
      v15 = -2 * v25;
    else
      v15 = v24 - v20;
  }
  *(_BYTE *)(a8 + 109) = v19;
  if ( v19 )
  {
LABEL_19:
    v16 = NtfsPlanComplexIoRuns(a1, a2, v10, v29, v15, a6, (unsigned int *)a7, a8);
  }
  else
  {
    _InterlockedIncrement(&NtfsDevioSparseRedo);
    LODWORD(Sizea) = v15;
    v16 = NtfsPrepareSimpleBuffers(a1, a2, v10, v18, Sizea, a6, a7, a8);
  }
LABEL_7:
  if ( !v16 && !*a7 && !*(_DWORD *)(a8 + 68) && (**(_DWORD **)(a1 + 208) & 0x4000) == 0 )
  {
    if ( *(int *)(a2 + 24) <= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xC1D4Cu);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 793932LL);
    }
    if ( *(int *)(a2 + 48) >= 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC1D47u);
      *(_DWORD *)(a2 + 48) = -1073741670;
    }
  }
  return v16;
}
