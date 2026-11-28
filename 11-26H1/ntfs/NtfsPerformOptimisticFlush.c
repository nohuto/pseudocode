/*
 * XREFs of NtfsPerformOptimisticFlush @ 0x140217FC0
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 */

void __fastcall NtfsPerformOptimisticFlush(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  BOOLEAN v4; // r15
  __int64 v5; // r14
  BOOLEAN v6; // si
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  NTSTATUS v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int32 v14; // eax
  unsigned __int32 v15; // ebx

  v2 = a2;
  v4 = *(_BYTE *)(a1 + 12) & 1;
  v5 = 0LL;
  v6 = 0;
  if ( *(_WORD *)a2 == 1794 )
  {
    v5 = a2;
  }
  else if ( *(_QWORD *)(a2 + 16) )
  {
    v5 = *(_QWORD *)(a2 + 184);
  }
  do
  {
    if ( (*(_DWORD *)(v5 + 16) & 0x200) == 0
      || (*(_DWORD *)(a1 + 16) & 0x40000000) != 0
      || (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v5 + 96) + 2160LL)) )
    {
      if ( v6 )
        break;
      goto LABEL_5;
    }
    if ( v6 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 112));
      v6 = 0;
    }
    if ( !v4 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v5 + 96) + 1432LL), Executive, 0, 0, 0LL);
LABEL_5:
    v6 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v5 + 112), v4);
  }
  while ( v6 );
  if ( !v6 )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 1114733LL);
  if ( !*(_BYTE *)(v2 + 460) )
  {
    if ( (*(_DWORD *)(v2 + 200) & 0x10) == 0
      || (v7 = *(_QWORD *)(v2 + 184), (v8 = *(_QWORD *)(v7 + 328)) != 0) && *(_QWORD *)(v8 + 24)
      || (v9 = *(_DWORD *)(v7 + 4), (v9 & 0x20100) != 0)
      || (v9 & 0x20000000) == 0 && ((v9 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v7)) )
    {
      ExConvertExclusiveToSharedLite(*(PERESOURCE *)(v2 + 16));
      v10 = NtfsFlushUserStream(a1, v2, 0LL, 0, 1);
      v11 = *(_QWORD *)(a1 + 144);
      if ( v10 == -1073741245 || *(_DWORD *)(v11 + 24) == -1073741245 )
      {
        v10 = 0;
        *(_DWORD *)(v11 + 24) = 0;
      }
      v12 = *(_QWORD *)(a1 + 144);
      if ( a1 != v12 && *(_BYTE *)(a1 + 32) == 3 )
        v12 = a1;
      v13 = *(unsigned int *)(v12 + 24);
      if ( (int)v13 < 0 )
        NtfsRaiseStatusInternal(a1, v13, 0LL, 0LL, 0LL);
      if ( v10 < 0 )
      {
        v14 = FsRtlNormalizeNtstatus(v10, -1073741591);
        v15 = v14;
        if ( NtfsStatusDebugFlags
          && v14
          && v14 != 294
          && v14 - 298 > 1
          && v14 < 0xFFFFFFED
          && v14 != -1073741608
          && v14 != -1073741802
          && v14 != -1073741807
          && v14 + 2147483643 > 1
          && v14 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v14, 0x445045u);
        }
        NtfsRaiseStatusInternal(a1, v15, 0LL, 0LL, 0LL);
      }
    }
  }
  if ( *(_WORD *)v2 != 1794 )
    v2 = *(_QWORD *)(v2 + 184);
  ExReleaseResourceLite(*(PERESOURCE *)(v2 + 112));
}
