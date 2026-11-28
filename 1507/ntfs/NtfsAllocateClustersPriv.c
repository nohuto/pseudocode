/*
 * XREFs of NtfsAllocateClustersPriv @ 0x1C00B6740
 * Callers:
 *     NtfsAllocateClusters @ 0x1C00B6678 (NtfsAllocateClusters.c)
 * Callees:
 *     NtfsCheckForAvailableSpace @ 0x1C0006080 (NtfsCheckForAvailableSpace.c)
 *     NtfsAreClustersUnprotected @ 0x1C00062EC (NtfsAreClustersUnprotected.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000B204 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsFreeReservedClusters @ 0x1C001A1D8 (NtfsFreeReservedClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteBytes @ 0x1C001FAF0 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddDelayedAllocation @ 0x1C00909C8 (NtfsAddDelayedAllocation.c)
 *     NtfsFindFreeBitmapRun @ 0x1C0091410 (NtfsFindFreeBitmapRun.c)
 *     NtfsRunIsClearOrSet @ 0x1C00B5CB0 (NtfsRunIsClearOrSet.c)
 *     NtfsCountClustersToFill @ 0x1C00B6244 (NtfsCountClustersToFill.c)
 *     NtfsGetNextHoleToFill @ 0x1C00B636C (NtfsGetNextHoleToFill.c)
 *     NtfsScanEntireBitmap @ 0x1C00B79A4 (NtfsScanEntireBitmap.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B816C (NtfsAllocateBitmapRun.c)
 *     NtfsRemoveCachedLcn @ 0x1C00B894C (NtfsRemoveCachedLcn.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsInitializeMftZone @ 0x1C00FBFD0 (NtfsInitializeMftZone.c)
 *     NtfsReadAheadCachedBitmap @ 0x1C00FC19C (NtfsReadAheadCachedBitmap.c)
 *     NtfsLookupCachedLcn @ 0x1C00FC2E4 (NtfsLookupCachedLcn.c)
 *     NtfsLookupCachedLcnByLength @ 0x1C00FC44C (NtfsLookupCachedLcnByLength.c)
 *     NtfsQueryTPMappedRange @ 0x1C0164934 (NtfsQueryTPMappedRange.c)
 *     NtfsReduceMftZone @ 0x1C0164C68 (NtfsReduceMftZone.c)
 *     NtfsSetTPMap @ 0x1C01650AC (NtfsSetTPMap.c)
 */

char __fastcall NtfsAllocateClustersPriv(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LONGLONG a4,
        char a5,
        LONGLONG SectorCount,
        LONGLONG *a7,
        char a8,
        char a9,
        __int64 *a10)
{
  __int64 v14; // r15
  char v15; // r12
  __int64 v16; // rsi
  bool v17; // cl
  LONGLONG v18; // r12
  __int64 i; // r15
  LONGLONG v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rbx
  unsigned int v24; // eax
  unsigned int v25; // ebx
  char NextHoleToFill; // al
  __int64 v27; // rcx
  signed __int64 v28; // r12
  bool v29; // r15
  int v30; // r9d
  LONGLONG v31; // r8
  __int64 v32; // rbx
  bool v33; // cc
  LONGLONG v34; // rcx
  __int64 v35; // rbx
  char v36; // al
  LONGLONG v37; // r9
  LONGLONG v38; // r8
  char v39; // al
  LONGLONG v40; // rcx
  int v41; // ecx
  char v42; // cl
  char FreeBitmapRun; // dl
  LONGLONG v44; // rax
  bool v45; // cc
  __int64 v46; // rcx
  NTSTATUS IsClearOrSet; // ebx
  LONGLONG v48; // rbx
  __int64 TPMappedRange; // rax
  __int64 v50; // r12
  LONGLONG v51; // rbx
  __int64 v52; // rax
  __int64 v53; // r12
  NTSTATUS v54; // eax
  int v55; // ebx
  char v56; // cl
  __int64 v57; // r15
  LARGE_INTEGER v58; // rdx
  unsigned int v59; // ebx
  unsigned int v60; // eax
  __int64 v61; // rbx
  unsigned __int64 v62; // r15
  __int64 v63; // rbx
  NTSTATUS Buffer; // [rsp+20h] [rbp-108h]
  char v66; // [rsp+42h] [rbp-E6h]
  char v67; // [rsp+43h] [rbp-E5h]
  char v68; // [rsp+44h] [rbp-E4h]
  LONGLONG v69; // [rsp+48h] [rbp-E0h] BYREF
  LONGLONG Lbn; // [rsp+50h] [rbp-D8h] BYREF
  char v71; // [rsp+58h] [rbp-D0h]
  char v72; // [rsp+59h] [rbp-CFh]
  __int64 v73; // [rsp+60h] [rbp-C8h]
  unsigned int v74; // [rsp+68h] [rbp-C0h]
  int v75; // [rsp+6Ch] [rbp-BCh]
  __int64 v76; // [rsp+70h] [rbp-B8h]
  char v77; // [rsp+78h] [rbp-B0h]
  bool v78; // [rsp+79h] [rbp-AFh]
  char v79; // [rsp+7Ah] [rbp-AEh]
  char v80; // [rsp+7Bh] [rbp-ADh]
  unsigned int v81; // [rsp+7Ch] [rbp-ACh]
  LONGLONG v82; // [rsp+80h] [rbp-A8h] BYREF
  LONGLONG v83; // [rsp+88h] [rbp-A0h] BYREF
  BOOL v84; // [rsp+90h] [rbp-98h]
  __int64 v85; // [rsp+98h] [rbp-90h] BYREF
  __int64 v86; // [rsp+A0h] [rbp-88h]
  __int64 v87; // [rsp+A8h] [rbp-80h]
  int v88; // [rsp+B0h] [rbp-78h]
  char v89[4]; // [rsp+B4h] [rbp-74h] BYREF
  LARGE_INTEGER v90; // [rsp+B8h] [rbp-70h]
  LONGLONG v91; // [rsp+C0h] [rbp-68h]
  LONGLONG v92; // [rsp+C8h] [rbp-60h]
  __int64 v93; // [rsp+D0h] [rbp-58h]
  unsigned int v94; // [rsp+D8h] [rbp-50h]
  LONGLONG v95; // [rsp+E0h] [rbp-48h]
  char v96; // [rsp+140h] [rbp+18h]

  v14 = a4;
  v86 = a4;
  v73 = 0LL;
  v87 = 0LL;
  v74 = 0;
  v81 = 0;
  v15 = 0;
  v96 = 1;
  v67 = 0;
  LOBYTE(v75) = 0;
  v68 = 0;
  LOBYTE(v84) = 0;
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72));
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  if ( !a7 )
  {
    v92 = a4 + SectorCount - 1;
    v35 = NtfsCountClustersToFill(a1, a3, a4, v92);
    NtfsCheckForAvailableSpace(a1, a2, a3, v35, 1);
    if ( *(_QWORD *)(a2 + 288) < v35 + *(_QWORD *)(a2 + 296) )
    {
      *(_DWORD *)(a1 + 352) = 5;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741432, 263573);
      NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 263573LL);
    }
    if ( a3 == *(_QWORD *)(a2 + 48) )
    {
      v41 = (unsigned __int8)v75;
      if ( a4 << *(_BYTE *)(a2 + 472) == *(_QWORD *)(a3 + 24) )
        v41 = 1;
      v75 = v41;
      v77 = v41;
    }
    v91 = a4 + *a10 - 1;
    v23 = NtfsCountClustersToFill(a1, a3, a4, v91);
    v73 = v23;
    v93 = v23;
    v16 = v69;
    v24 = v74;
    goto LABEL_28;
  }
  Lbn = *a7;
  v16 = SectorCount;
  v17 = !NtfsAreClustersUnprotected((BASE_MCB *)a2, Lbn, SectorCount);
  v84 = v17;
  v78 = v17;
  *(_DWORD *)(a1 + 4) |= 0x20000u;
  if ( !a8 )
  {
    if ( v17 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741791, 263525);
      NtfsRaiseStatusInternal(a1, -1073741791, 0, 0, 263525LL);
    }
    LOBYTE(Buffer) = 0;
    IsClearOrSet = NtfsRunIsClearOrSet(a1, a2, Lbn, SectorCount, Buffer, 0LL);
    if ( IsClearOrSet < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, IsClearOrSet, 263530);
      NtfsRaiseStatusInternal(a1, IsClearOrSet, 0, 0, 263530LL);
    }
  }
  v18 = a4;
  v82 = a4;
  v69 = SectorCount;
  *a10 = SectorCount;
  v96 = 0;
  v71 = 0;
  v67 = 1;
  v79 = 1;
  v66 = 0;
  for ( i = v85; ; i = v76 )
  {
    if ( v16 + Lbn > *(_QWORD *)(a2 + 5416) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741697, 264032);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 264032LL);
    }
    if ( *(_QWORD *)(a2 + 8104) )
    {
      v54 = NtfsSetTPMap(a1, Lbn, v16, 0LL);
      v55 = v54;
      if ( v54 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v54, 264057);
        NtfsRaiseStatusInternal(a1, v55, 0, 0, 264057LL);
      }
    }
    if ( a9 )
    {
      NtfsAddDelayedAllocation((_QWORD *)a1, a3, v18, v16, Lbn);
    }
    else
    {
      if ( v84 || !a8 )
      {
        v20 = Lbn;
        NtfsAllocateBitmapRun(a1, a2, Lbn, v16, v66 != 0);
        if ( i == -1 )
          *(_QWORD *)(a2 + 4968) = v20;
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
      *(_QWORD *)(a3 + 456) += v16 << *(_BYTE *)(a2 + 472);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
      v21 = a3 + 384;
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(a3 + 384), v18, Lbn, v16, 0, 1) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 264112);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 264112LL);
      }
      if ( *(_DWORD *)(a3 + 436) && !*(_BYTE *)(a3 + 444) && *(_QWORD *)(a3 + 568) )
        NtfsFreeReservedClusters(a1, a3, v18 << *(_DWORD *)(a2 + 472), (_DWORD)v16 << *(_DWORD *)(a2 + 472), 0);
      if ( a3 == *(_QWORD *)(a2 + 72) )
      {
        v56 = *(_BYTE *)(a2 + 472);
        v57 = v16 << v56;
        v86 = v16 << v56;
        v58.QuadPart = v18 << v56;
        v90.QuadPart = v18 << v56;
        while ( v57 > 0 )
        {
          v59 = v57;
          if ( v57 > 0x1000000 )
            v59 = 0x1000000;
          NtfsWriteBytes(a1, a2, a3, v58, 0LL, v59, ((unsigned int)dword_1C0070F70 >> 19) & 4);
          v57 -= v59;
          v86 = v57;
          v58.QuadPart = v59 + v90.QuadPart;
          v90 = v58;
        }
        v21 = a3 + 384;
      }
      v22 = *(_QWORD *)(a2 + 48);
      if ( v21 == v22 + 384 || (v22 = *(_QWORD *)(a2 + 192), v21 == v22 + 384) )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v22 + 600), v18, Lbn, v16);
    }
    v14 = v16 + v18;
    v86 = v16 + v18;
    v23 = v73 - v16;
    v73 = v23;
    v93 = v23;
    v24 = v74 + 1;
    v74 = v24;
    v88 = v24;
    v94 = ++v81;
    if ( v67 )
    {
      v15 = 1;
LABEL_20:
      v25 = v74;
LABEL_21:
      NextHoleToFill = v96;
      goto LABEL_22;
    }
    v15 = 1;
LABEL_28:
    if ( v24 >= 0x80 && !a5 )
      goto LABEL_20;
    NextHoleToFill = NtfsGetNextHoleToFill(a1, a3, v14, v91, &v82, &v83, &v85);
    v96 = NextHoleToFill;
    v71 = NextHoleToFill;
    if ( !NextHoleToFill )
      break;
    v66 = 1;
    if ( v15 )
    {
      v28 = v85;
      v76 = v85;
    }
    else
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 448LL);
      v27 = *(_QWORD *)(a2 + 816);
      *(_QWORD *)(v27 + 472) += v23;
      v28 = v85;
      v76 = v85;
      if ( v85 != -1 )
        ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 456LL);
    }
    ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 452LL);
    v29 = 0;
    if ( v28 != -1 )
    {
      v39 = NtfsLookupCachedLcn(v27, a2, v28, (unsigned int)&Lbn, (__int64)&v69, 0LL);
      v16 = v69;
      if ( v39 )
      {
        if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
        {
          v48 = Lbn;
          TPMappedRange = NtfsQueryTPMappedRange(a1, Lbn, v69);
          v50 = TPMappedRange;
          if ( TPMappedRange < v16 )
          {
            NtfsRemoveCachedLcn(a1, a2, TPMappedRange + v48, v16 - TPMappedRange);
            v16 = v50;
            v69 = v50;
          }
          v23 = v73;
          v28 = v76;
        }
        if ( v16 )
        {
          ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 460LL);
          if ( v16 >= v23 || v16 >= v83 )
          {
            if ( v73 >= v16 || (v40 = v73, v73 >= v83) )
              v40 = v83;
          }
          else
          {
            v40 = v16;
          }
          *(_QWORD *)(*(_QWORD *)(a2 + 816) + 480LL) += v40;
          if ( *(_DWORD *)(a3 + 240) != 160 || v16 * *(unsigned int *)(a2 + 340) >= *(unsigned int *)(a3 + 672) )
            v29 = 1;
        }
      }
    }
    while ( 1 )
    {
      v30 = v75;
      if ( v29 || (_BYTE)v75 )
        break;
      LOBYTE(v30) = *(_DWORD *)(a3 + 240) != 160;
      v36 = NtfsLookupCachedLcnByLength(
              (unsigned int)&Lbn,
              a2,
              v73,
              v30,
              v28,
              (__int64)&Lbn,
              (__int64)&v69,
              (__int64)v89);
      v16 = v69;
      if ( !v36 )
      {
        LOBYTE(v30) = v75;
        break;
      }
      v37 = *(_QWORD *)(a2 + 1504);
      if ( Lbn < v37 && (v38 = *(_QWORD *)(a2 + 1496), v69 + Lbn > v38) )
      {
        NtfsRemoveCachedLcn(a1, a2, v38, v37 - v38);
      }
      else
      {
        v29 = 1;
        if ( (*(_DWORD *)(a1 + 12) & 0x80u) != 0 )
        {
          v51 = Lbn;
          v52 = NtfsQueryTPMappedRange(a1, Lbn, v69);
          v53 = v52;
          if ( v52 < v16 )
          {
            NtfsRemoveCachedLcn(a1, a2, v52 + v51, v16 - v52);
            v16 = v53;
            v69 = v53;
            v29 = v53 != 0;
          }
          v28 = v76;
        }
      }
    }
    v31 = v73;
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 4) != 0 )
    {
      if ( !v29 )
        goto LABEL_86;
      if ( v16 < v73 >> 1 && (v87 <= 0 || v87 >= v73) )
        v29 = 0;
    }
    if ( v29 )
    {
      ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 464LL);
      v32 = v83;
      v33 = v31 < v16;
      if ( v31 <= v16 )
        goto LABEL_38;
      if ( v16 >= v83 )
      {
        v33 = v31 < v16;
LABEL_38:
        if ( !v33 || (v34 = v31, v31 >= v83) )
          v34 = v83;
      }
      else
      {
        v34 = v16;
      }
      *(_QWORD *)(*(_QWORD *)(a2 + 816) + 488LL) += v34;
      goto LABEL_41;
    }
LABEL_86:
    v66 = 0;
    if ( v86 < 0 || v92 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741437, 263855);
      ExRaiseStatus(-1073741437);
    }
    if ( v86 > v92 && (!*(_DWORD *)(a3 + 436) || (v86 & ~((1 << *(_BYTE *)(a3 + 446)) - 1)) > a4) )
    {
      v25 = 128;
      v88 = 128;
      v15 = 1;
      goto LABEL_21;
    }
    if ( v28 == -1 )
    {
      v28 = *(_QWORD *)(a2 + 4968);
      v76 = v28;
      v85 = v28;
      v42 = 0;
      v72 = 0;
      if ( v28 >= *(_QWORD *)(a2 + 1496) )
      {
        if ( v28 < *(_QWORD *)(a2 + 1504) )
          v28 = *(_QWORD *)(a2 + 1504);
        v76 = v28;
        v85 = v28;
      }
    }
    else
    {
      v42 = 1;
      v72 = 1;
    }
    v32 = v83;
    FreeBitmapRun = NtfsFindFreeBitmapRun(a1, (_QWORD *)a2, v83, v28, v42, v30, &Lbn, &v69);
    v16 = v69;
    v44 = v87;
    if ( !v87 )
      v44 = v69;
    v87 = v44;
    v95 = v44;
    v68 = 1;
    v80 = 1;
    ++*(_DWORD *)(*(_QWORD *)(a2 + 816) + 468LL);
    v31 = v73;
    v45 = v73 < v16;
    if ( v73 > v16 )
    {
      if ( v16 < v32 )
      {
        v46 = v16;
        goto LABEL_97;
      }
      v45 = v73 < v16;
    }
    if ( !v45 || (v46 = v73, v73 >= v32) )
      v46 = v32;
LABEL_97:
    *(_QWORD *)(*(_QWORD *)(a2 + 816) + 496LL) += v46;
    if ( !v16 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741697, 263919);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 263919LL);
    }
    if ( (_BYTE)v75 )
    {
      if ( Lbn == v28 )
        goto LABEL_41;
      NtfsScanEntireBitmap(a1, a2, 1LL);
      Lbn = NtfsInitializeMftZone(a1, a2);
      NtfsFindFreeBitmapRun(a1, (_QWORD *)a2, v32, Lbn, 1, 1, &Lbn, &v69);
      v16 = v69;
      goto LABEL_101;
    }
    if ( FreeBitmapRun )
    {
      if ( (unsigned __int8)NtfsReduceMftZone(a1, a2) )
      {
        v69 = 0LL;
        NtfsFindFreeBitmapRun(a1, (_QWORD *)a2, v32, *(_QWORD *)(a2 + 1504), 0, 0, &Lbn, &v69);
        v16 = v69;
        if ( !v69 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741697, 263950);
          NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 263950LL);
        }
      }
LABEL_101:
      v31 = v73;
    }
LABEL_41:
    if ( v16 > v31 )
      v16 = v31;
    v69 = v16;
    if ( v16 > v32 )
      v16 = v32;
    v69 = v16;
    v18 = v82;
  }
  v25 = v74;
LABEL_22:
  if ( NextHoleToFill && NtfsGetNextHoleToFill(a1, a3, a4, v91, &v82, &v83, 0LL) )
  {
    if ( v25 >= 0x80 && *(_DWORD *)(a3 + 436) )
    {
      v60 = (1 << *(_BYTE *)(a3 + 446)) - 1;
      v61 = v82;
      if ( ((unsigned int)v82 & v60) != 0 )
      {
        v62 = v82 & ~(unsigned __int64)v60;
        if ( a9 )
        {
          NtfsReleaseDelayedAllocation(a1, v82 & ~(unsigned __int64)v60, v82 - 1, 0LL);
        }
        else
        {
          NtfsDeallocateClusters(a1, a2, a3, v62, v82 - 1, a3 + 456);
          *(_QWORD *)(a1 + 144) += v62 - v61;
        }
        v61 = v62;
        v82 = v62;
      }
    }
    else
    {
      v61 = v82;
    }
    v63 = v61 - a4;
    *a10 = v63;
    v15 &= -(v63 != 0);
  }
  if ( v15 && (v81 > 1 || v68) && v16 + Lbn < *(_QWORD *)(a2 + 280) )
    NtfsReadAheadCachedBitmap(a1, a2, v16 + Lbn);
  *(_DWORD *)(a1 + 4) &= ~0x20000u;
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
  return v15;
}
