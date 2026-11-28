/*
 * XREFs of NtfsSendTrimRequestToStorage @ 0x1C01292AC
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsAcquireRange @ 0x1C001D384 (NtfsAcquireRange.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0024E80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00DA6D4 (NtfsDeviceIoControlAsync3.c)
 */

__int64 __fastcall NtfsSendTrimRequestToStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        LARGE_INTEGER *a5,
        _DWORD *a6,
        __int64 a7,
        unsigned int *Src,
        char a9)
{
  __int64 v9; // r10
  _DWORD *v11; // rbp
  __int64 v15; // r9
  __int64 v16; // rbx
  int v17; // eax
  LARGE_INTEGER *v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r9
  NTSTATUS v21; // eax
  unsigned __int32 v22; // ebx
  __int64 v24; // r8

  v9 = *a4;
  v11 = 0LL;
  v15 = *a4 + *(unsigned int *)(*a4 + 20);
  v16 = (unsigned int)*a6;
  v17 = 16 * v16;
  v18 = (LARGE_INTEGER *)(v15 + 16 * v16);
  *(_DWORD *)(v9 + 24) = v17;
  if ( Src )
  {
    v11 = (_DWORD *)(v15 + *(unsigned int *)(*a4 + 24) + 16LL);
    memmove(v11, Src, 32LL * Src[4] + 24);
    if ( a9 )
    {
      v24 = 8LL * (unsigned int)(v11[4] - 1);
      NtfsAcquireRange(a1, a3, *(_QWORD *)&v11[v24 + 10], *(_QWORD *)&v11[v24 + 12], 52, (__int64)(Src + 6));
      Src[4] = 1;
    }
    else
    {
      Src[4] = 0;
    }
  }
  v19 = a7;
  _InterlockedIncrement((volatile signed __int32 *)(a7 + 48));
  v18[1] = *a5;
  *v18 = KeQueryPerformanceCounter(0LL);
  v20 = a7;
  if ( Src )
    v20 = (__int64)v11;
  v21 = NtfsDeviceIoControlAsync3(
          *(_QWORD *)(a2 + 208),
          *a4,
          (__int64)NtfsAsyncFileLevelTrimCompletionRoutine,
          v20,
          *a4,
          *(_DWORD *)(*a4 + 20) + *(_DWORD *)(*a4 + 24),
          0,
          3,
          0LL,
          0LL);
  v22 = v21;
  if ( v21 < 0 )
  {
    if ( *(int *)(a7 + 56) >= 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v21, 1215784);
      *(_DWORD *)(a7 + 56) = v22;
    }
    if ( Src )
      v19 = (__int64)v11;
    NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, v19);
  }
  else
  {
    *a4 = 0LL;
    *a6 = 0;
    a5->QuadPart = 0LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v22 )
    NtfsStatusTraceAndDebugInternal(0LL, v22, 1215814);
  return v22;
}
