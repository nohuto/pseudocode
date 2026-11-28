/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C01006E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsFlushCacheOnNewStack @ 0x1C00016A8 (NtfsFlushCacheOnNewStack.c)
 *     NtfsMapUserBuffer @ 0x1C0006C18 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003A9C4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C01010A0 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C01012BC (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  __int64 v4; // r13
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 i; // rcx
  __int64 v11; // rdx
  int v12; // eax
  NTSTATUS v13; // eax
  _QWORD *v14; // r14
  int v15; // ebx
  int v16; // r9d
  char IsRangeAllocated; // al
  char v18; // bl
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r12
  __int64 v22; // r13
  __int64 v23; // r14
  __int64 *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  char v30; // cl
  __int64 v31; // r11
  __int64 v32; // r9
  __int64 v33; // r8
  int v34; // r9d
  int v35; // eax
  __int64 v36; // rbx
  char v37; // cl
  unsigned int j; // ecx
  int v40; // r8d
  char v41; // [rsp+31h] [rbp-D7h]
  char v42; // [rsp+32h] [rbp-D6h]
  NTSTATUS v43; // [rsp+34h] [rbp-D4h]
  _QWORD *v44; // [rsp+38h] [rbp-D0h]
  unsigned int v45; // [rsp+40h] [rbp-C8h]
  __int64 v46; // [rsp+48h] [rbp-C0h]
  __int64 v47; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD *v48; // [rsp+58h] [rbp-B0h]
  __int64 v49; // [rsp+60h] [rbp-A8h]
  __int64 v50; // [rsp+68h] [rbp-A0h]
  __int64 v51; // [rsp+70h] [rbp-98h]
  __int64 v52; // [rsp+78h] [rbp-90h] BYREF
  __int64 v53; // [rsp+80h] [rbp-88h]
  __int64 v54; // [rsp+88h] [rbp-80h]
  __int64 v55; // [rsp+90h] [rbp-78h]
  __int64 v56; // [rsp+98h] [rbp-70h]
  __int64 v57; // [rsp+A0h] [rbp-68h]
  __int64 v58; // [rsp+A8h] [rbp-60h]
  __int64 v59; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v60; // [rsp+B8h] [rbp-50h]
  __int64 v61; // [rsp+C0h] [rbp-48h]
  unsigned int Length; // [rsp+120h] [rbp+18h]
  bool Lengtha; // [rsp+120h] [rbp+18h]
  __int64 v65; // [rsp+128h] [rbp+20h]

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v41 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  v6 = *(_QWORD *)(v4 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v65 = v7;
  if ( v7 )
  {
    v53 = *(_QWORD *)(v7 + 176);
    v8 = *(_QWORD *)(v6 + 32);
    v58 = v8;
    v61 = *(_QWORD *)(v7 + 168);
    if ( !v8 )
    {
LABEL_116:
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1202087);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v40 = 1202088;
      goto LABEL_120;
    }
    v9 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v8 = 0LL;
    v58 = 0LL;
    v9 = 1;
  }
  if ( v9 != 2 )
    goto LABEL_116;
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1202100);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v40 = 1202101;
LABEL_120:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v40);
    return 3221225485LL;
  }
  NtfsAcquirePagingResourceExclusive(v8, *(_QWORD *)(v7 + 168), 1u);
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v11 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v11 || v11 == *(_QWORD *)(v7 + 168) )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(v7 + 168);
      break;
    }
  }
  v12 = *(_DWORD *)(v7 + 496);
  if ( (v12 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v43 = v13;
  if ( v13 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v13, 1202126);
    goto LABEL_105;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1202137);
    v43 = -1073741811;
    goto LABEL_105;
  }
  Length = *(_DWORD *)(v4 + 8);
  v45 = Length;
  v14 = NtfsMapUserBuffer(v2, 16);
  v48 = v14;
  v15 = (_DWORD)v14 - 16;
  v44 = v14 - 2;
  i = *(_QWORD *)(v4 + 32);
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead((volatile void *)i, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v14, Length, 4u);
  }
  else if ( i != ((i + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v14 != (_QWORD *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1202175);
    v43 = -1073741592;
    goto LABEL_95;
  }
  v24 = *(__int64 **)(v4 + 32);
  v25 = *v24;
  v50 = *v24;
  i = v24[1];
  v51 = i;
  if ( i < 0 || v25 < 0 || i > 0x7FFFFFFFFFFFFFFFLL - v25 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1202198);
    v43 = -1073741811;
    goto LABEL_95;
  }
  if ( !i )
    goto LABEL_97;
  NtfsAcquireExclusiveScbEx(a1, v7);
  v41 = 1;
  FsRtlAcquireHeaderMutex(v7 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
  v26 = *(_QWORD *)(v7 + 32);
  v27 = v7 + 104;
  if ( v50 >= v26 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
    FsRtlReleaseHeaderMutex(v27);
    goto LABEL_95;
  }
  v28 = v26 - v50;
  v29 = v51;
  if ( v28 < v51 )
    v29 = v28;
  v51 = v29;
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
  FsRtlReleaseHeaderMutex(v27);
  i = 0x8000LL;
  if ( *(__int16 *)(v7 + 444) >= 0 || (*(_DWORD *)(v7 + 184) & 8) != 0 )
  {
    if ( Length >= 0x10 )
    {
      v15 = (int)v14;
      *v14 = v50;
      v44[3] = v51;
      *(_QWORD *)(v2 + 56) = 16LL;
LABEL_96:
      LODWORD(v14) = (_DWORD)v48;
      goto LABEL_97;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1202244);
    v43 = -1073741789;
LABEL_95:
    v15 = (_DWORD)v14 - 16;
    goto LABEL_96;
  }
  v57 = -1LL;
  v22 = v53;
  v30 = *(_BYTE *)(v53 + 472);
  v49 = v50 >> v30;
  v31 = -*(_DWORD *)(v53 + 4756);
  v23 = v31 & (v50 >> v30);
  v49 = v23;
  v32 = *(unsigned int *)(v53 + 4752);
  if ( v51 + v50 >= (__int64)(0x8000000000000000uLL - v32) )
    v33 = ((__int64)((*(_DWORD *)(v53 + 464) & (unsigned int)(v50 + v51)) + (_DWORD)v32 - 1) >> v30)
        + ((v51 + v50) >> v30);
  else
    v33 = (v32 + v51 + v50 - 1) >> v30;
  v19 = (v31 & v33) - v23;
  v60 = 0x80000000LL >> v30;
LABEL_62:
  v21 = v60;
  v54 = v60;
  if ( v60 > v19 )
    v21 = v19;
  v54 = v21;
  v46 = v19 - v21;
  NtfsPreloadAllocation(a1, v7, v23, v21 + v23 - 1);
  if ( ((*(_BYTE *)(v7 + 4) >> 5) & ((*(_DWORD *)(v7 + 184) & 0x40000) != 0)) != 0 )
  {
    v35 = v21;
    v56 = v21;
    v36 = v23;
    v55 = v23;
    v42 = 0;
    while ( 1 )
    {
      LOBYTE(v34) = 1;
      if ( (unsigned __int8)NtfsIsRangeAllocated(v7, v36, (int)v36 + v35, v34, (__int64)&v52) )
      {
        v37 = v42;
      }
      else
      {
        if ( !*(_QWORD *)(v7 + 264) )
          NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
        NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
        v59 = v36 << *(_BYTE *)(v22 + 472);
        NtfsFlushCacheOnNewStack(
          *(_QWORD *)(v7 + 272) + 16LL,
          (__int64)&v59,
          v52 << *(_BYTE *)(v22 + 472),
          (unsigned int *)(a2 + 48));
        NtfsAcquireExclusiveScbEx(a1, v7);
        v41 = 1;
        NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
        v37 = 1;
        v42 = 1;
        v36 = v55;
      }
      if ( v56 <= v52 )
        break;
      v35 = v56 - v52;
      v56 -= v52;
      v36 += v52;
      v55 = v36;
    }
    if ( v37 )
      NtfsPreloadAllocation(a1, v7, v23, v21 + v23 - 1);
  }
  Lengtha = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 272) + 16LL), 0LL) == 0;
  while ( 1 )
  {
    LOBYTE(v16) = 1;
    IsRangeAllocated = NtfsIsRangeAllocated(v7, v23, (int)v21 + (int)v23, v16, (__int64)&v47);
    v18 = IsRangeAllocated;
    if ( !Lengtha && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
      goto LABEL_22;
    if ( IsRangeAllocated )
      break;
    if ( (unsigned __int8)NtfsCheckForReservedClusters(v7, v23, &v47) && v47 < *(unsigned int *)(v22 + 4756) )
    {
      v18 = 1;
      v47 = *(unsigned int *)(v22 + 4756);
    }
LABEL_22:
    if ( v18 )
      break;
    v49 = v47 + v23;
LABEL_29:
    FsRtlAcquireHeaderMutex(v7 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
    if ( v49 << *(_BYTE *)(v53 + 472) >= *(_QWORD *)(v65 + 32) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v65 + 144));
      v7 = v65;
      FsRtlReleaseHeaderMutex(v65 + 104);
      v19 = 0LL;
LABEL_31:
      if ( !v19 )
        goto LABEL_32;
      v22 = v53;
      v23 = v49;
      goto LABEL_62;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 144));
    FsRtlReleaseHeaderMutex(v7 + 104);
    v21 = v54 - v47;
    v54 = v21;
    v7 = v65;
    if ( v21 <= 0 )
    {
      v19 = v46;
      goto LABEL_31;
    }
    v22 = v53;
    v23 = v49;
  }
  if ( v57 == v23 )
  {
    v44[1] += v47 << *(_BYTE *)(v22 + 472);
    goto LABEL_28;
  }
  if ( v45 >= 0x10 )
  {
    v45 -= 16;
    v44 += 2;
    *v44 = v23 << *(_BYTE *)(v22 + 472);
    v44[1] = v47 << *(_BYTE *)(v22 + 472);
LABEL_28:
    v49 = v47 + v23;
    v57 = v47 + v23;
    goto LABEL_29;
  }
  if ( v44 + 2 == v48 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1202481);
    v43 = -1073741789;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1202485);
    v43 = -2147483643;
  }
  v7 = v65;
LABEL_32:
  v14 = v48;
  v15 = (int)v44;
  if ( v44 != v48 - 2 )
  {
    v20 = v50;
    if ( *v48 < v50 )
    {
      v48[1] += *v48 - v50;
      *v14 = v20;
    }
    i = *v44 + v44[1];
    if ( i > v51 + v20 )
      v44[1] = v20 + v51 - *v44;
  }
  v2 = a2;
LABEL_97:
  *(_QWORD *)(v2 + 56) = (unsigned int)(v15 - (_DWORD)v14 + 16);
LABEL_105:
  NtfsReleasePagingResourcePriv(i, *(_QWORD *)(v7 + 168));
  if ( a1 )
  {
    for ( j = 0; j < 2; ++j )
    {
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v7 + 168) )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  if ( v41 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
  if ( (_BYTE)NtfsStatusDebugFlags && v43 )
    NtfsStatusTraceAndDebugInternal(a1, v43, 1202603);
  LOBYTE(v5) = v43 >= 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v43, 1u, v5);
  return (unsigned int)v43;
}
