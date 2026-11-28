/*
 * XREFs of NtfsAsyncFileLevelTrimCompletionRoutine @ 0x14000D200
 * Callers:
 *     NtfsSendTrimRequestToStorage @ 0x140232940 (NtfsSendTrimRequestToStorage.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIoPerfCollectTrimData @ 0x14000BE9C (NtfsIoPerfCollectTrimData.c)
 *     NtfsReleaseRangeInternal @ 0x14000E840 (NtfsReleaseRangeInternal.c)
 */

__int64 __fastcall NtfsAsyncFileLevelTrimCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v7; // rax
  int v8; // ebx
  _DWORD *v9; // rcx
  struct _ERESOURCE *v10; // rcx
  unsigned int i; // edi
  __int64 v12; // rdi
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // r13
  __int64 v17; // r12
  unsigned __int64 v18; // rcx
  __int64 v19; // r15
  __int64 v20; // r14
  __m128i v21; // xmm0
  __int64 v22; // rbx
  __int64 v23; // rdi
  HANDLE CurrentProcessId; // rax
  __int64 v25; // [rsp+78h] [rbp+10h]

  if ( *(_WORD *)a3 == 1862 )
  {
    v5 = a3;
  }
  else
  {
    v5 = *(_QWORD *)(a3 + 8);
    if ( a3 )
    {
      for ( i = 0; i < *(_DWORD *)(a3 + 16); ++i )
        NtfsReleaseRangeInternal(a3 + 32LL * i + 24);
    }
  }
  if ( a2 )
  {
    v12 = *(_QWORD *)(a2 + 24);
    if ( v12 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        v14 = (unsigned int)(*(_DWORD *)(v12 + 20) + *(_DWORD *)(v12 + 24));
        if ( (unsigned int)v14 <= 0x3F0 )
        {
          v15 = *(_QWORD *)(v14 + v12 + 8);
          v16 = *(_QWORD *)(v5 + 8);
          v25 = v15;
          v17 = (unsigned int)v14;
          v18 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)((unsigned int)v14 + v12);
          v19 = *(_QWORD *)(v16 + 808);
          v20 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          v21 = _mm_loadu_si128((const __m128i *)(v20 + v19 + 536));
          *(_QWORD *)(v20 + v19 + 552) += v15;
          *(__m128i *)(v20 + v19 + 536) = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)1uLL, (__m128i)v18), v21);
          if ( *(_BYTE *)(v16 + 10496) )
          {
            v22 = *(unsigned int *)(v5 + 52);
            v23 = *(_QWORD *)(v17 + v12);
            CurrentProcessId = PsGetCurrentProcessId();
            NtfsIoPerfCollectTrimData(v16, a2, (__int64)CurrentProcessId, 21, v23, v22, v25);
          }
          if ( *(__int64 *)(v20 + v19 + 552) < 0
            || *(__int64 *)(v20 + v19 + 544) < 0
            || *(__int64 *)(v20 + v19 + 536) < 0 )
          {
            *(_QWORD *)(v20 + v19 + 536) = 0LL;
            *(_QWORD *)(v20 + v19 + 552) = 0LL;
            *(_QWORD *)(v20 + v19 + 544) = 0LL;
          }
        }
      }
      ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, *(PVOID *)(a2 + 24));
      v13 = *(_DWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 24) = 0LL;
      if ( v13 < 0 && *(int *)(v5 + 56) >= 0 )
        *(_DWORD *)(v5 + 56) = v13;
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 48), 0xFFFFFFFF) == 1 )
  {
    v7 = *(_QWORD *)(v5 + 16);
    v8 = *(_DWORD *)(v5 + 56);
    if ( v7 )
    {
      *(_QWORD *)(v7 + 56) = 0LL;
      v9 = *(_DWORD **)(v5 + 40);
      if ( v9 )
      {
        *v9 = *(_DWORD *)(v5 + 52);
        *(_QWORD *)(*(_QWORD *)(v5 + 16) + 56LL) = 4LL;
      }
      if ( !*(_DWORD *)(v5 + 52) && v8 >= 0 )
      {
        v8 = -1073740704;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000460, 0x127188u);
      }
      if ( NtfsStatusDebugFlags
        && v8
        && v8 != 294
        && (unsigned int)(v8 - 298) > 1
        && (unsigned int)v8 < 0xFFFFFFED
        && v8 != -1073741608
        && v8 != -1073741802
        && v8 != -1073741807
        && (unsigned int)(v8 + 2147483643) > 1
        && v8 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v8, 0x12718Fu);
      }
      NtfsExtendedCompleteRequestInternal(0LL, *(_QWORD *)(v5 + 16), v8, *(_QWORD *)(v5 + 16) != 0LL, v8 >= 0);
    }
    v10 = *(struct _ERESOURCE **)(v5 + 24);
    if ( v10 )
    {
      ExReleaseResourceForThreadLite(v10, *(_QWORD *)(v5 + 32));
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    ExFreeToLookasideListEx(&NtfsFileLevelTrimContextLookasideList, (PVOID)v5);
  }
  if ( a2 )
    IoFreeIrp((PIRP)a2);
  return 3221225494LL;
}
