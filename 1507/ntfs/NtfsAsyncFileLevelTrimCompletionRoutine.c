/*
 * XREFs of NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0024E80
 * Callers:
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C01292AC (NtfsSendTrimRequestToStorage.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryCollectTrimPerfData @ 0x1C0010768 (NtfsTelemetryCollectTrimPerfData.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D1E0 (NtfsReleaseRangeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsAsyncFileLevelTrimCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rdi
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  int v9; // ebx
  _DWORD *v10; // rcx
  struct _ERESOURCE *v11; // rcx
  unsigned int v13; // ebp
  unsigned int v14; // ecx
  __int64 v15; // r15
  unsigned int v16; // r13d
  _QWORD *v17; // rbx
  __int64 v18; // r12
  LARGE_INTEGER v19; // r14
  ULONG CurrentProcessorNumber; // eax
  __int64 v21; // rbp
  __int64 v22; // rbx

  if ( *(_WORD *)a3 == 1862 )
  {
    i = a3;
  }
  else
  {
    v13 = 0;
    for ( i = *(_QWORD *)(a3 + 8); v13 < *(_DWORD *)(a3 + 16); ++v13 )
      NtfsReleaseRangeInternal((int *)(32LL * v13 + a3 + 24));
  }
  if ( a2 )
  {
    v6 = *(_QWORD *)(a2 + 24);
    if ( v6 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        v14 = *(_DWORD *)(v6 + 20) + *(_DWORD *)(v6 + 24);
        if ( v14 <= 0x3F0 )
        {
          v15 = *(_QWORD *)(i + 8);
          v16 = *(_DWORD *)(i + 52);
          v17 = (_QWORD *)(v6 + v14);
          v18 = v17[1];
          v19 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *v17);
          CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
          v21 = *(_QWORD *)(v15 + 816);
          v22 = 576LL * (CurrentProcessorNumber % NtfsNumberProcessors);
          *(_QWORD *)(v22 + v21 + 544) += v19.QuadPart;
          *(_QWORD *)(v22 + v21 + 552) += v18;
          ++*(_QWORD *)(v22 + v21 + 536);
          if ( *(_QWORD *)(v15 + 8424) )
            NtfsTelemetryCollectTrimPerfData(v15, 1, v19.QuadPart, v16, v18);
          if ( *(__int64 *)(v22 + v21 + 552) < 0
            || *(__int64 *)(v22 + v21 + 544) < 0
            || *(__int64 *)(v22 + v21 + 536) < 0 )
          {
            *(_QWORD *)(v22 + v21 + 536) = 0LL;
            *(_QWORD *)(v22 + v21 + 552) = 0LL;
            *(_QWORD *)(v22 + v21 + 544) = 0LL;
          }
        }
      }
      ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, *(PVOID *)(a2 + 24));
      v7 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v7 < 0 && *(int *)(i + 56) >= 0 )
        *(_DWORD *)(i + 56) = v7;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 48), 0xFFFFFFFF) == 1 )
  {
    v8 = *(_QWORD *)(i + 16);
    v9 = *(_DWORD *)(i + 56);
    if ( v8 )
    {
      *(_QWORD *)(v8 + 56) = 0LL;
      v10 = *(_DWORD **)(i + 40);
      if ( v10 )
      {
        *v10 = *(_DWORD *)(i + 52);
        *(_QWORD *)(*(_QWORD *)(i + 16) + 56LL) = 4LL;
      }
      if ( !*(_DWORD *)(i + 52) && v9 >= 0 )
        v9 = -1073740704;
      if ( (_BYTE)NtfsStatusDebugFlags && v9 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v9, 1215599LL);
      NtfsExtendedCompleteRequestInternal(0LL, *(_QWORD *)(i + 16), v9, *(_QWORD *)(i + 16) != 0LL, v9 >= 0);
    }
    v11 = *(struct _ERESOURCE **)(i + 24);
    if ( v11 )
    {
      ExReleaseResourceForThreadLite(v11, *(_QWORD *)(i + 32));
      *(_QWORD *)(i + 24) = 0LL;
    }
    ExFreeToNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList, (PVOID)i);
  }
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225494LL, 1215644LL);
  return 3221225494LL;
}
