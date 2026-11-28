/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x14028B0C8
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     RtlReadULong64FromUser @ 0x1400BD1A8 (RtlReadULong64FromUser.c)
 *     RtlWriteULong64ToUser @ 0x1400BD304 (RtlWriteULong64ToUser.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsIsRangeAllocated @ 0x1401D2020 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1401D32BC (NtfsCheckForReservedClusters.c)
 *     NtfsFlushCacheOnNewStack @ 0x14026AD44 (NtfsFlushCacheOnNewStack.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // r15
  char v5; // r12
  __int64 v6; // rax
  __int64 v7; // r13
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // r14
  unsigned int v11; // edi
  unsigned int v12; // r8d
  __int64 v14; // rdi
  __int64 v15; // rcx
  unsigned int i; // eax
  __int64 v17; // rdx
  int v18; // eax
  __int64 *v19; // r12
  __int64 *v20; // r14
  __int64 ULong64FromUser; // r12
  __int64 v22; // r15
  __int64 v23; // r15
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  char v28; // cl
  __int64 v29; // r10
  LONGLONG v30; // r15
  __int64 v31; // r9
  __int64 v32; // r12
  __int64 v33; // r12
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  char v38; // cl
  char v39; // cl
  __int64 v40; // rax
  char IsRangeAllocated; // al
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rax
  __int64 *v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 *v48; // rcx
  unsigned int v49; // eax
  char v50; // cl
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rax
  __int64 v54; // r15
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // rdx
  unsigned int v61; // r8d
  _QWORD *v62; // rcx
  char v63; // [rsp+31h] [rbp-C7h]
  char v64; // [rsp+32h] [rbp-C6h]
  char v65; // [rsp+33h] [rbp-C5h]
  __int64 v66; // [rsp+38h] [rbp-C0h]
  __int64 *v67; // [rsp+48h] [rbp-B0h]
  __int64 v68; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+58h] [rbp-A0h]
  unsigned int v70; // [rsp+60h] [rbp-98h]
  LONGLONG v71; // [rsp+68h] [rbp-90h]
  __int64 v72; // [rsp+70h] [rbp-88h]
  LONGLONG v73; // [rsp+78h] [rbp-80h] BYREF
  __int64 v74; // [rsp+80h] [rbp-78h]
  __int64 v75; // [rsp+88h] [rbp-70h]
  __int64 v76; // [rsp+90h] [rbp-68h]
  __int64 v77; // [rsp+98h] [rbp-60h]
  __int64 v78; // [rsp+A0h] [rbp-58h]
  __int64 *v79; // [rsp+A8h] [rbp-50h]
  __int64 v80; // [rsp+B0h] [rbp-48h]
  __int64 v81; // [rsp+B8h] [rbp-40h]
  __int64 v83; // [rsp+108h] [rbp+10h]
  BOOLEAN CanFileBeTruncated; // [rsp+108h] [rbp+10h]
  __int64 v85; // [rsp+108h] [rbp+10h]
  __int64 v86; // [rsp+108h] [rbp+10h]
  unsigned int Length; // [rsp+110h] [rbp+18h]
  __int64 v88; // [rsp+118h] [rbp+20h] BYREF

  v3 = a1;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v63 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 12) |= 1u;
  v6 = *(_QWORD *)(v4 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  v81 = v7;
  if ( v7 )
  {
    v8 = *(_QWORD *)(v6 + 32);
    v66 = *(_QWORD *)(v7 + 192);
    if ( !v8 )
    {
LABEL_6:
      v11 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x1232EEu);
      NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, a2 != 0, 0);
      if ( !NtfsStatusDebugFlags )
        return v11;
      v12 = 1192687;
      goto LABEL_16;
    }
    v9 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v66 = 0LL;
    v8 = 0LL;
    v9 = 1;
  }
  v10 = 2LL;
  if ( v9 != 2 )
    goto LABEL_6;
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v3, 0xC000000D, 0x1232FBu);
    NtfsExtendedCompleteRequestInternal(v3, a2, -1073741811, a2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v11;
    v12 = 1192700;
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v12);
    return v11;
  }
  v14 = *(_QWORD *)(v7 + 184);
  if ( NtfsAcquirePagingResourceExclusive(v3, v14, 1u) )
  {
    for ( i = 0; i < 2; ++i )
    {
      v15 = i;
      v17 = *(_QWORD *)(v3 + 8LL * i + 48);
      if ( !v17 || v17 == v14 )
      {
        *(_QWORD *)(v3 + 8LL * i + 48) = v14;
        break;
      }
    }
  }
  v18 = *(_DWORD *)(v7 + 512);
  if ( (v18 & 0x10000) != 0 )
    v11 = -1073741202;
  else
    v11 = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
  if ( (v11 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags && v11 + 2147483643 > 1 )
      NtfsStatusTraceAndDebugInternal(0LL, v11, 0x123315u);
    goto LABEL_157;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x123320u);
    goto LABEL_157;
  }
  Length = *(_DWORD *)(v4 + 8);
  v70 = Length;
  v19 = (__int64 *)NtfsMapUserBuffer(a2, 16);
  v67 = v19;
  v20 = v19 - 2;
  v79 = v19 - 2;
  v15 = *(_QWORD *)(v4 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead((volatile void *)v15, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v19, Length, 4u);
  }
  else if ( v15 != ((v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v19 != (__int64 *)(((unsigned __int64)v19 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    v11 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x123346u);
    goto LABEL_156;
  }
  v15 = 0LL;
  if ( *(_BYTE *)(a2 + 64) )
  {
    ULong64FromUser = RtlReadULong64FromUser(*(volatile void **)(v4 + 32));
    v77 = ULong64FromUser;
    v15 = 0LL;
  }
  else
  {
    ULong64FromUser = **(_QWORD **)(v4 + 32);
    v77 = ULong64FromUser;
  }
  v80 = ULong64FromUser;
  v22 = *(_QWORD *)(v4 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    v23 = RtlReadULong64FromUser((volatile void *)(v22 + 8));
    v15 = 0LL;
  }
  else
  {
    v23 = *(_QWORD *)(v22 + 8);
  }
  if ( v23 < 0 || ULong64FromUser < 0 || v23 > 0x7FFFFFFFFFFFFFFFLL - ULong64FromUser )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v61 = 1192801;
      goto LABEL_150;
    }
LABEL_151:
    LODWORD(v19) = (_DWORD)v67;
    goto LABEL_156;
  }
  if ( !v23 )
  {
LABEL_155:
    LODWORD(v19) = (_DWORD)v67;
    goto LABEL_156;
  }
  NtfsAcquireExclusiveScbEx(v3, v7, 0);
  v63 = 1;
  FsRtlAcquireHeaderMutex(v7 + 120, v7 + 160);
  v24 = *(_QWORD *)(v7 + 32);
  v25 = v7 + 160;
  v26 = v7 + 120;
  if ( ULong64FromUser >= v24 )
  {
    FsRtlReleaseHeaderMutex(v26, v25);
    goto LABEL_155;
  }
  v27 = v24 - ULong64FromUser;
  if ( v27 < v23 )
    v23 = v27;
  v78 = v23;
  FsRtlReleaseHeaderMutex(v26, v25);
  if ( *(__int16 *)(v7 + 460) >= 0 || (*(_DWORD *)(v7 + 200) & 8) != 0 )
  {
    if ( Length >= 0x10 )
    {
      v20 += 2;
      v79 = v20;
      if ( *(_BYTE *)(a2 + 64) )
        RtlWriteULong64ToUser(v20, ULong64FromUser);
      else
        *v20 = ULong64FromUser;
      v15 = 0LL;
      if ( *(_BYTE *)(a2 + 64) )
        RtlWriteULong64ToUser(v20 + 1, v23);
      else
        v20[1] = v23;
      *(_QWORD *)(a2 + 56) = 16LL;
      goto LABEL_155;
    }
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v61 = 1192847;
LABEL_150:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v61);
      goto LABEL_151;
    }
    goto LABEL_151;
  }
  v75 = -1LL;
  v28 = *(_BYTE *)(v66 + 488);
  v72 = ULong64FromUser >> v28;
  v29 = -*(_DWORD *)(v66 + 4812);
  v30 = v29 & (ULong64FromUser >> v28);
  v72 = v30;
  v31 = *(unsigned int *)(v66 + 4808);
  if ( ULong64FromUser + v78 >= (__int64)(0x8000000000000000uLL - v31) )
    v32 = ((ULong64FromUser + v78) >> v28)
        + ((__int64)((unsigned int)v31 + (*(_DWORD *)(v66 + 480) & ((_DWORD)v78 + (_DWORD)ULong64FromUser)) - 1) >> v28);
  else
    v32 = (v78 + v31 + ULong64FromUser - 1) >> v28;
  v33 = (v29 & v32) - v30;
  v34 = 0x80000000LL >> v28;
  v80 = 0x80000000LL >> v28;
  while ( 2 )
  {
    v76 = v34;
    v35 = v34;
    if ( v34 > v33 )
      v35 = v33;
    v69 = v35;
    v76 = v35;
    v33 -= v35;
    v83 = v30 + v35 - 1;
    NtfsPreloadAllocationInternal(v3, v7, 0, v30, v83, 0LL);
    if ( ((*(_BYTE *)(v7 + 4) >> 5) & ((*(_DWORD *)(v7 + 200) & 0x40000) != 0)) != 0 )
    {
      v68 = 0LL;
      v36 = v69;
      v74 = v69;
      v73 = 0LL;
      v37 = v30;
      v71 = v30;
      v65 = 0;
      while ( 1 )
      {
        if ( NtfsIsRangeAllocated(v7, v37, v37 + v36, 1, &v68) )
        {
          v39 = v65;
        }
        else
        {
          if ( !*(_QWORD *)(v7 + 280) )
            NtfsCreateInternalAttributeStream(v3, v7, 0, 0, 0LL, 0LL);
          NtfsReleaseFcbEx(v3, *(_QWORD *)(v7 + 184), 0);
          v38 = *(_BYTE *)(v66 + 488);
          v73 = v71 << v38;
          NtfsFlushCacheOnNewStack(*(_QWORD *)(v7 + 288) + 16LL, (__int64)&v73, v68 << v38, (unsigned int *)(a2 + 48));
          NtfsAcquireExclusiveScbEx(a1, v7, 0);
          v63 = 1;
          v3 = a1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v39 = 1;
          v65 = 1;
        }
        if ( v74 <= v68 )
          break;
        v36 = v74 - v68;
        v74 -= v68;
        v37 = v68 + v71;
        v71 += v68;
      }
      if ( v39 )
        NtfsPreloadAllocationInternal(v3, v7, 0, v30, v83, 0LL);
    }
    CanFileBeTruncated = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 288) + 16LL), 0LL);
    v40 = v69;
    while ( 1 )
    {
      if ( (v88 = 0LL,
            IsRangeAllocated = NtfsIsRangeAllocated(v7, v30, v40 + v30, 1, &v88),
            v64 = IsRangeAllocated,
            CanFileBeTruncated)
        && (*(_BYTE *)(v7 + 4) & 0x20) != 0
        || IsRangeAllocated
        || !NtfsCheckForReservedClusters(v7, v30, &v88) )
      {
        v44 = v88;
        v42 = v66;
      }
      else
      {
        v42 = v66;
        v43 = *(unsigned int *)(v66 + 4812);
        v44 = v88;
        if ( v88 < v43 )
        {
          LOBYTE(v15) = 1;
          v44 = (unsigned int)v43;
          v88 = *(unsigned int *)(v66 + 4812);
          goto LABEL_82;
        }
      }
      LOBYTE(v15) = v64;
LABEL_82:
      if ( (_BYTE)v15 )
      {
        if ( v75 == v30 )
        {
          v45 = v20 + 1;
          if ( *(_BYTE *)(a2 + 64) )
          {
            v46 = RtlReadULong64FromUser(v20 + 1);
            v45 = v20 + 1;
          }
          else
          {
            v46 = *v45;
          }
          v47 = v46 + (v88 << *(_BYTE *)(v66 + 488));
          if ( !*(_BYTE *)(a2 + 64) )
          {
            *v45 = v47;
LABEL_97:
            v30 += v88;
            v72 = v30;
            v75 = v30;
            goto LABEL_104;
          }
          v48 = v45;
        }
        else
        {
          v49 = Length;
          if ( Length < 0x10 )
          {
            v19 = v67;
            if ( v20 + 2 == v67 )
            {
              v11 = -1073741789;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x12347Fu);
            }
            else
            {
              v11 = -2147483643;
            }
            goto LABEL_110;
          }
          Length -= 16;
          v70 = v49 - 16;
          v20 += 2;
          v79 = v20;
          v50 = *(_BYTE *)(v42 + 488);
          if ( *(_BYTE *)(a2 + 64) )
          {
            RtlWriteULong64ToUser(v20, v30 << v50);
            v42 = v66;
          }
          else
          {
            *v20 = v30 << v50;
          }
          v47 = v88 << *(_BYTE *)(v42 + 488);
          v48 = v20 + 1;
          if ( !*(_BYTE *)(a2 + 64) )
          {
            *v48 = v47;
            goto LABEL_97;
          }
        }
        RtlWriteULong64ToUser(v48, v47);
        goto LABEL_97;
      }
      v30 += v44;
      v72 = v30;
LABEL_104:
      FsRtlAcquireHeaderMutex(v7 + 120, v7 + 160);
      v51 = v7 + 160;
      v52 = v7 + 120;
      if ( v30 << *(_BYTE *)(v66 + 488) >= *(_QWORD *)(v7 + 32) )
        break;
      FsRtlReleaseHeaderMutex(v52, v51);
      v40 = v69 - v88;
      v69 = v40;
      v76 = v40;
      if ( v40 <= 0 )
        goto LABEL_108;
    }
    FsRtlReleaseHeaderMutex(v52, v51);
    v33 = 0LL;
LABEL_108:
    v34 = v80;
    if ( v33 )
      continue;
    break;
  }
  v19 = v67;
LABEL_110:
  if ( v20 != v19 - 2 )
  {
    if ( *(_BYTE *)(a2 + 64) )
      v53 = RtlReadULong64FromUser(v19);
    else
      v53 = *v19;
    v54 = v77;
    if ( v53 < v77 )
    {
      if ( *(_BYTE *)(a2 + 64) )
        v55 = RtlReadULong64FromUser(v19 + 1);
      else
        v55 = v19[1];
      v85 = v55;
      if ( *(_BYTE *)(a2 + 64) )
        v56 = RtlReadULong64FromUser(v19);
      else
        v56 = *v19;
      v57 = v85 + v56 - v54;
      if ( *(_BYTE *)(a2 + 64) )
        RtlWriteULong64ToUser(v19 + 1, v57);
      else
        v19[1] = v57;
      if ( *(_BYTE *)(a2 + 64) )
        RtlWriteULong64ToUser(v19, v54);
      else
        *v19 = v54;
    }
    if ( *(_BYTE *)(a2 + 64) )
      v58 = RtlReadULong64FromUser(v20);
    else
      v58 = *v20;
    v86 = v58;
    v15 = (__int64)(v20 + 1);
    if ( *(_BYTE *)(a2 + 64) )
    {
      v59 = RtlReadULong64FromUser((volatile void *)v15);
      v15 = (__int64)(v20 + 1);
    }
    else
    {
      v59 = *(_QWORD *)v15;
    }
    if ( v59 + v86 > v54 + v78 )
    {
      v60 = v54 + v78 - *v20;
      if ( *(_BYTE *)(a2 + 64) )
        RtlWriteULong64ToUser((_QWORD *)v15, v60);
      else
        *(_QWORD *)v15 = v60;
    }
  }
LABEL_156:
  *(_QWORD *)(a2 + 56) = (unsigned int)((_DWORD)v20 - (_DWORD)v19 + 16);
  v10 = 2LL;
  v5 = v63;
LABEL_157:
  NtfsReleasePagingResourcePriv(v15, *(_QWORD *)(v7 + 184));
  if ( v3 )
  {
    v62 = (_QWORD *)(v3 + 48);
    do
    {
      if ( *v62 == *(_QWORD *)(v7 + 184) )
        *v62 = 0LL;
      ++v62;
      --v10;
    }
    while ( v10 );
  }
  if ( v5 )
    NtfsReleaseFcbEx(v3, *(_QWORD *)(v7 + 184), 0);
  if ( NtfsStatusDebugFlags && v11 != 294 && v11 && v11 - 298 > 1 && v11 + 2147483643 > 1 && v11 != 259 )
    NtfsStatusTraceAndDebugInternal(v3, v11, 0x123504u);
  NtfsExtendedCompleteRequestInternal(v3, a2, v11, a2 != 0, (v11 & 0x80000000) == 0);
  return v11;
}
