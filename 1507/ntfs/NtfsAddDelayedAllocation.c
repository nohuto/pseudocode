/*
 * XREFs of NtfsAddDelayedAllocation @ 0x1C00909C8
 * Callers:
 *     NtfsReallocateRange @ 0x1C00B4A5C (NtfsReallocateRange.c)
 *     NtfsPreAllocateClusters @ 0x1C00B5AFC (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsProtectClusters @ 0x1C00010DC (NtfsProtectClusters.c)
 *     NtfsUnprotectClusters @ 0x1C000135C (NtfsUnprotectClusters.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000B204 (NtfsReleaseDelayedAllocation.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetDelayedAllocation @ 0x1C0090C34 (NtfsGetDelayedAllocation.c)
 */

__int64 __fastcall NtfsAddDelayedAllocation(_QWORD *a1, __int64 a2, LONGLONG a3, LONGLONG a4, LONGLONG Lbn)
{
  __int64 v9; // rdi
  char v10; // r15
  char v11; // r12
  __int64 DelayedAllocation; // rax
  LONGLONG v13; // r14
  int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  char v20; // [rsp+31h] [rbp-37h]
  __int64 v22; // [rsp+98h] [rbp+30h]

  v9 = a1[8];
  v22 = v9;
  v10 = 0;
  v20 = 0;
  v11 = 0;
  if ( !a1[19] )
  {
    DelayedAllocation = NtfsGetDelayedAllocation();
    a1[19] = DelayedAllocation;
    *(_QWORD *)(DelayedAllocation + 80) = a2;
    *(_QWORD *)(a1[19] + 88LL) = a1[9];
  }
  if ( Lbn != -1 )
  {
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v9 + 72));
    v10 = 1;
    v20 = 1;
  }
  v13 = a3 + a4 - 1;
  NtfsReleaseDelayedAllocation((__int64)a1, a3, v13, a1[19]);
  if ( Lbn == -1 )
  {
    v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)a1[19], a3, a3, a4);
    if ( v14 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v14, 73093);
      NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 73093LL);
    }
    v17 = a1[19];
    if ( a3 < *(_QWORD *)(v17 + 24) || *(_QWORD *)(v17 + 32) == -1LL )
      *(_QWORD *)(v17 + 24) = a3;
    v18 = a1[19];
    if ( v13 > *(_QWORD *)(v18 + 32) )
      *(_QWORD *)(v18 + 32) = v13;
  }
  else
  {
    v11 = NtfsProtectClusters((__int64)a1, v9, Lbn, a4);
    if ( v11 )
    {
      v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(a1[19] + 40LL), a3, Lbn, a4);
      if ( v14 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v14, 73135);
        NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 73135LL);
      }
      v15 = a1[19];
      if ( a3 < *(_QWORD *)(v15 + 64) || *(_QWORD *)(v15 + 72) == -1LL )
        *(_QWORD *)(v15 + 64) = a3;
      v16 = a1[19];
      if ( v13 > *(_QWORD *)(v16 + 72) )
        *(_QWORD *)(v16 + 72) = v13;
    }
    else
    {
      v14 = -1073741791;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741791, 73124);
      v10 = v20;
      v11 = 0;
    }
  }
  if ( v14 < 0 && v11 )
    NtfsUnprotectClusters(v22, Lbn, a4);
  if ( v10 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v22 + 72) + 168LL));
  return (unsigned int)v14;
}
