/*
 * XREFs of NtfsAddDelayedAllocation @ 0x140149950
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x140148740 (NtfsPreAllocateClusters.c)
 *     NtfsReallocateRange @ 0x14014B330 (NtfsReallocateRange.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveCachedRunInTier @ 0x140141420 (NtfsRemoveCachedRunInTier.c)
 *     NtfsUnprotectClusters @ 0x1401495BC (NtfsUnprotectClusters.c)
 *     NtfsReleaseDelayedAllocation @ 0x140149E40 (NtfsReleaseDelayedAllocation.c)
 *     NtfsGetDelayedAllocation @ 0x14014A188 (NtfsGetDelayedAllocation.c)
 */

__int64 __fastcall NtfsAddDelayedAllocation(
        __int64 a1,
        __int64 a2,
        LONGLONG a3,
        LONGLONG a4,
        LONGLONG Vbn,
        LONGLONG Lbn)
{
  __int64 v10; // r15
  char v11; // r12
  __int64 DelayedAllocation; // rax
  BOOL v13; // r11d
  _QWORD *v14; // rsi
  __int64 *v15; // rax
  _QWORD *v16; // rcx
  LONGLONG v17; // r10
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 *v20; // rdx
  _QWORD *v21; // rax
  _QWORD *i; // rcx
  LONGLONG v23; // rax
  LONGLONG v24; // r10
  bool v25; // zf
  LONGLONG v26; // rdx
  LONGLONG v27; // r9
  NTSTATUS v28; // esi
  __int64 v29; // rax
  __int64 v30; // rax
  LONGLONG v31; // rcx
  NTSTATUS v32; // eax
  __int64 v33; // rax
  __int64 v34; // rax
  LONGLONG v35; // rcx
  char v37; // [rsp+40h] [rbp-68h]
  _QWORD *v38; // [rsp+48h] [rbp-60h]
  LONGLONG SectorCountFromLbn; // [rsp+50h] [rbp-58h] BYREF
  __int64 v40; // [rsp+58h] [rbp-50h]
  __int64 v41; // [rsp+60h] [rbp-48h]
  __int64 v42; // [rsp+68h] [rbp-40h]
  __int64 v43; // [rsp+70h] [rbp-38h]

  v10 = *(_QWORD *)(a1 + 104);
  v42 = v10;
  v37 = 0;
  v11 = 0;
  if ( !*(_QWORD *)(a1 + 192) )
  {
    DelayedAllocation = NtfsGetDelayedAllocation();
    *(_QWORD *)(a1 + 192) = DelayedAllocation;
    *(_QWORD *)(DelayedAllocation + 80) = a2;
    *(_QWORD *)(*(_QWORD *)(a1 + 192) + 88LL) = *(_QWORD *)(a1 + 112);
  }
  if ( Vbn != -1 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 72), 0);
    v37 = 1;
  }
  NtfsReleaseDelayedAllocation(a1, a3, a4 + a3 - 1);
  if ( Vbn == -1 )
  {
    v32 = FsRtlAddBaseMcbEntryEx(*(PBASE_MCB *)(a1 + 192), a3, a3, a4);
    v28 = v32;
    if ( v32 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v32 < 0xFFFFFFED
        && v32 != -1073741802
        && v32 != -1073741807
        && (unsigned int)(v32 + 2147483643) > 1
        && v32 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v32, 0x12259u);
      }
      NtfsRaiseStatusInternal(a1, (unsigned int)v28, 0LL, 0LL, 74329LL);
    }
    v33 = *(_QWORD *)(a1 + 192);
    if ( a3 < *(_QWORD *)(v33 + 24) || *(_QWORD *)(v33 + 32) == -1LL )
      *(_QWORD *)(v33 + 24) = a3;
    v34 = *(_QWORD *)(a1 + 192);
    v35 = a4 + a3 - 1;
    if ( v35 > *(_QWORD *)(v34 + 32) )
      *(_QWORD *)(v34 + 32) = v35;
  }
  else
  {
    if ( (unsigned __int64)Vbn > 0xFFFFFFFF
      || a4 < 1
      || a4 > 0x100000000LL - Vbn
      || (Lbn = 0LL,
          SectorCountFromLbn = 0LL,
          FsRtlLookupBaseMcbEntry((PBASE_MCB)(v10 + 1864), Vbn, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL))
      && (Lbn != -1 || SectorCountFromLbn < a4) )
    {
      v11 = 0;
      goto LABEL_33;
    }
    v40 = 0LL;
    v41 = 0LL;
    v14 = *(_QWORD **)(v10 + 512);
LABEL_11:
    if ( v14 != (_QWORD *)(v10 + 512) )
    {
      v15 = v14 - 1;
      v16 = 0LL;
      v38 = 0LL;
      while ( 1 )
      {
        v17 = a4 + Vbn - 1;
        LOBYTE(v13) = 0;
        LODWORD(Lbn) = v13;
        v43 = 0LL;
        v18 = -1LL;
        v40 = -1LL;
        v19 = 0LL;
        v41 = 0LL;
        if ( !v15 || !v15[4] )
        {
LABEL_41:
          LOBYTE(Lbn) = 0;
          goto LABEL_29;
        }
        v20 = v15 + 9;
        v21 = v15 + 9;
        if ( v16 )
          v21 = v16;
        for ( i = (_QWORD *)*v21; ; i = (_QWORD *)*i )
        {
          if ( i == v20 )
          {
            v15 = v14 - 1;
            goto LABEL_41;
          }
          if ( i[4] )
          {
            v23 = i[2];
            if ( v17 >= v23 )
              break;
          }
LABEL_47:
          ;
        }
        v24 = i[3];
        if ( Vbn > v24 )
          break;
        v25 = *i == (_QWORD)v20;
        v26 = a4 + Vbn - 1;
        if ( !v25 )
        {
          v13 = v26 > v24;
          LODWORD(Lbn) = v13;
        }
        v18 = Vbn;
        if ( Vbn < v23 )
          v18 = v23;
        v27 = v24;
        if ( v26 <= v24 )
          v27 = a4 + Vbn - 1;
        v40 = v18;
        v19 = v27 - v18 + 1;
        v41 = v19;
        v38 = i;
        v15 = v14 - 1;
LABEL_29:
        if ( v18 != -1 )
        {
          NtfsRemoveCachedRunInTier(a1, v15, v18, v19);
          v15 = v14 - 1;
          v16 = v38;
          if ( (_BYTE)Lbn )
            continue;
        }
        v14 = (_QWORD *)*v14;
        goto LABEL_11;
      }
      v17 = a4 + Vbn - 1;
      goto LABEL_47;
    }
    FsRtlAddBaseMcbEntry((PBASE_MCB)(v10 + 1864), Vbn, Vbn, a4);
    *(_QWORD *)(v10 + 1888) += a4;
    v11 = 1;
LABEL_33:
    if ( v11 )
    {
      v28 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(*(_QWORD *)(a1 + 192) + 40LL), a3, Vbn, a4);
      if ( v28 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v28 < 0xFFFFFFED
          && v28 != -1073741802
          && v28 != -1073741807
          && (unsigned int)(v28 + 2147483643) > 1
          && v28 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v28, 0x12283u);
        }
        NtfsRaiseStatusInternal(a1, (unsigned int)v28, 0LL, 0LL, 74371LL);
      }
      v29 = *(_QWORD *)(a1 + 192);
      if ( a3 < *(_QWORD *)(v29 + 64) || *(_QWORD *)(v29 + 72) == -1LL )
        *(_QWORD *)(v29 + 64) = a3;
      v30 = *(_QWORD *)(a1 + 192);
      v31 = a4 + a3 - 1;
      if ( v31 > *(_QWORD *)(v30 + 72) )
        *(_QWORD *)(v30 + 72) = v31;
    }
    else
    {
      v28 = -1073741791;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 0x12278u);
    }
  }
  if ( v28 < 0 && v11 )
    NtfsUnprotectClusters(v10, Vbn, a4);
  if ( v37 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 72) + 184LL), 0);
  return (unsigned int)v28;
}
