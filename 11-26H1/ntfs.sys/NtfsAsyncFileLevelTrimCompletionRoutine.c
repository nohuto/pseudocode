/*
 * XREFs of NtfsAsyncFileLevelTrimCompletionRoutine
 * Callers:
 *     NtfsFileLevelTrim
 *     NtfsSendTrimRequestToStorage
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsIoPerfCollectTrimData
 *     NtfsReleaseRangeInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsAsyncFileLevelTrimCompletionRoutine(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v5; // rsi
  __int64 v7; // rax
  int v8; // ebx
  _DWORD *v9; // rcx
  _ERESOURCE *v10; // rcx
  unsigned int i; // edi
  _IRP *MasterIrp; // rdi
  NTSTATUS Status; // eax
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
  HANDLE CurrentProcessId; // r8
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
      {
        NtfsReleaseRangeInternal((int *)(a3 + 32LL * i + 24));
      }
    }
  }
  if ( a2 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp )
    {
      if ( a2->IoStatus.Status >= 0 )
      {
        v14 = *(&MasterIrp->Flags + 1) + MasterIrp->AssociatedIrp.IrpCount;
        if ( (unsigned int)v14 <= 0x3F0 )
        {
          v15 = *(__int64 *)((char *)&MasterIrp->MdlAddress + v14);
          v16 = *(_QWORD *)(v5 + 8);
          v25 = v15;
          v17 = (unsigned int)v14;
          v18 = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)((char *)&MasterIrp->Type + (unsigned int)v14);
          v19 = *(_QWORD *)(v16 + 808);
          v20 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
          v21 = _mm_loadu_si128((const __m128i *)(v20 + v19 + 536));
          *(_QWORD *)(v20 + v19 + 552) += v15;
          *(__m128i *)(v20 + v19 + 536) = _mm_add_epi64(_mm_unpacklo_epi64((__m128i)1uLL, (__m128i)v18), v21);
          if ( *(_BYTE *)(v16 + 10496) )
          {
            v22 = *(unsigned int *)(v5 + 52);
            v23 = *(_QWORD *)((char *)&MasterIrp->Type + v17);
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
      ExFreeToLookasideListEx(&NtfsDeviceManageDataSetAttributesLookasideList, a2->AssociatedIrp.MasterIrp);
      Status = a2->IoStatus.Status;
      a2->AssociatedIrp.MasterIrp = 0LL;
      if ( Status < 0 && *(int *)(v5 + 56) >= 0 )
      {
        *(_DWORD *)(v5 + 56) = Status;
      }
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
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000460, 0x127188u);
        }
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
    v10 = *(_ERESOURCE **)(v5 + 24);
    if ( v10 )
    {
      ExReleaseResourceForThreadLite(v10, *(_QWORD *)(v5 + 32));
      *(_QWORD *)(v5 + 24) = 0LL;
    }
    ExFreeToLookasideListEx(&NtfsFileLevelTrimContextLookasideList, (PVOID)v5);
  }
  if ( a2 )
  {
    IoFreeIrp(a2);
  }
  return 3221225494LL;
}
