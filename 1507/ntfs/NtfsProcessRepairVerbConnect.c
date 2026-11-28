/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1C0199F98
 * Callers:
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x1C0003A1C (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000D640 (NtfsReleaseFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C003D9C4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsPinMftRecord @ 0x1C0096BF0 (NtfsPinMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00A4D90 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00A5EB0 (NtfsCreateFcb.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00C2DD0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsReadMftRecord @ 0x1C00C53B0 (NtfsReadMftRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsRestartChangeValue @ 0x1C00E0C98 (NtfsRestartChangeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsReduceFRNArray @ 0x1C019F4BC (NtfsReduceFRNArray.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C019F5F0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1C019F940 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsRepairDeleteAttribute @ 0x1C019F964 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C01A16D4 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01A2A78 (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01A2E48 (NtfsRepairSetFileNameFlags.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C01A45D4 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyFileNameInIndex @ 0x1C01A73B4 (NtfsVerifyFileNameInIndex.c)
 */

__int64 __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  int v7; // edx
  unsigned int *v8; // rdi
  int v9; // r9d
  _QWORD *v10; // r8
  _DWORD *Fcb; // r12
  PVOID v12; // rcx
  __int64 v13; // rbx
  NTSTATUS v14; // eax
  __int64 v15; // rbx
  bool v16; // si
  unsigned int v17; // eax
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  bool v23; // zf
  struct _FAST_MUTEX *v24; // rbx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rbx
  int v28; // edx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r9
  __int64 v35; // rcx
  char v36; // al
  NTSTATUS v37; // eax
  __int64 v38; // rbx
  char v39; // al
  int v40; // ecx
  char v41; // cl
  int v42; // edx
  __int64 v43; // rcx
  void *v44; // rax
  char v45; // bl
  __int64 v46; // rcx
  __int64 v47; // rsi
  __int64 v48; // r8
  __int64 v49; // rcx
  NTSTATUS v50; // eax
  __int64 v51; // rbx
  bool v52; // zf
  NTSTATUS v53; // eax
  PSLIST_ENTRY v54; // rbx
  NTSTATUS v55; // eax
  char v56; // bl
  __int64 v57; // r9
  __int64 v58; // rbx
  __int64 v59; // rdx
  int v60; // ebx
  __int64 v61; // r8
  LARGE_INTEGER v62; // rax
  NTSTATUS v63; // eax
  PSLIST_ENTRY v64; // rbx
  __int64 v65; // rax
  __int64 v66; // rbx
  unsigned int i; // ecx
  unsigned int j; // ecx
  _DWORD *v69; // rdx
  int v70; // eax
  char v71; // al
  __int64 result; // rax
  char v73[8]; // [rsp+20h] [rbp-218h]
  char v74; // [rsp+70h] [rbp-1C8h]
  char v75; // [rsp+71h] [rbp-1C7h]
  char v76; // [rsp+72h] [rbp-1C6h]
  char v77; // [rsp+73h] [rbp-1C5h]
  char v78; // [rsp+74h] [rbp-1C4h]
  char v79; // [rsp+76h] [rbp-1C2h]
  int v80; // [rsp+78h] [rbp-1C0h]
  int v81; // [rsp+78h] [rbp-1C0h]
  char v82; // [rsp+7Ch] [rbp-1BCh]
  char v83; // [rsp+7Dh] [rbp-1BBh]
  char v84; // [rsp+7Fh] [rbp-1B9h] BYREF
  char v85; // [rsp+80h] [rbp-1B8h]
  _BYTE v86[15]; // [rsp+81h] [rbp-1B7h] BYREF
  int v87[2]; // [rsp+90h] [rbp-1A8h]
  unsigned int v88; // [rsp+98h] [rbp-1A0h] BYREF
  char v89[4]; // [rsp+9Ch] [rbp-19Ch] BYREF
  unsigned int v90; // [rsp+A0h] [rbp-198h]
  char v91; // [rsp+A4h] [rbp-194h] BYREF
  char v92; // [rsp+A5h] [rbp-193h] BYREF
  bool v93; // [rsp+A6h] [rbp-192h]
  _DWORD *v94; // [rsp+A8h] [rbp-190h]
  PSLIST_ENTRY Scb; // [rsp+B0h] [rbp-188h]
  int v96; // [rsp+B8h] [rbp-180h]
  int v97; // [rsp+BCh] [rbp-17Ch]
  __int64 v98; // [rsp+C0h] [rbp-178h]
  char v99[8]; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v100; // [rsp+D0h] [rbp-168h]
  PVOID Bcb; // [rsp+D8h] [rbp-160h] BYREF
  unsigned int v102; // [rsp+E0h] [rbp-158h]
  PVOID v103; // [rsp+E8h] [rbp-150h] BYREF
  int v104[2]; // [rsp+F0h] [rbp-148h] BYREF
  void *v105; // [rsp+F8h] [rbp-140h] BYREF
  int v106; // [rsp+100h] [rbp-138h]
  PVOID v107; // [rsp+108h] [rbp-130h] BYREF
  unsigned int v108; // [rsp+110h] [rbp-128h]
  __int64 v109; // [rsp+118h] [rbp-120h]
  unsigned int v110; // [rsp+120h] [rbp-118h]
  unsigned int v111; // [rsp+124h] [rbp-114h]
  unsigned int v112; // [rsp+128h] [rbp-110h]
  unsigned int *v113; // [rsp+130h] [rbp-108h]
  __int64 v114; // [rsp+140h] [rbp-F8h]
  int v115; // [rsp+148h] [rbp-F0h]
  unsigned int v116; // [rsp+14Ch] [rbp-ECh] BYREF
  __int64 v117; // [rsp+150h] [rbp-E8h]
  _QWORD v118[13]; // [rsp+160h] [rbp-D8h] BYREF
  __int64 v119; // [rsp+1C8h] [rbp-70h]
  __int64 v120; // [rsp+1D0h] [rbp-68h]
  __int64 *v121; // [rsp+1D8h] [rbp-60h]
  __int64 v122; // [rsp+1E0h] [rbp-58h]
  __int16 v123; // [rsp+1E8h] [rbp-50h] BYREF
  __int16 v124; // [rsp+1EAh] [rbp-4Eh]
  __int64 v125; // [rsp+1F0h] [rbp-48h]
  __int64 v126; // [rsp+1F8h] [rbp-40h]
  unsigned int v127; // [rsp+248h] [rbp+10h]
  char v128; // [rsp+258h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v119 = v6;
  v118[12] = v6;
  v105 = *(void **)(v6 + 32);
  v107 = *(PVOID *)(2 * (unsigned int)*(unsigned __int8 *)(v6 + 45) + 14 + v6 + 32);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v8 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v113 = v8;
  v9 = *v8;
  v108 = v9;
  v115 = v9;
  v98 = (unsigned int)(2 * v7 + 26) + v6 + 32;
  *(_QWORD *)v87 = *(_QWORD *)(a1 + 64);
  v114 = *(_QWORD *)v87;
  Bcb = 0LL;
  v79 = 0;
  Fcb = 0LL;
  v94 = 0LL;
  *(_QWORD *)&v86[7] = 0LL;
  Scb = 0LL;
  v100 = 0LL;
  v78 = 0;
  v75 = 0;
  v74 = 0;
  v76 = 0;
  v77 = 0;
  v82 = 0;
  v116 = 0;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    v124 = 2 * *(unsigned __int8 *)(v6 + 45);
    v123 = v124;
    v125 = v6 + 46;
    v10 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      v105,
      &v123,
      v107,
      v9,
      *v10,
      v10[v9 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( *v8 - 1 > 0x3FF )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3031872);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031872LL);
  }
  v12 = v105;
  if ( !v105 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3031885);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031885LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v105;
  }
  v93 = v12 == v107;
  if ( v12 != v107 && v107 )
  {
    v82 = 1;
    v13 = *(_QWORD *)v87;
    v14 = NtfsTryOpenFcb(a1, *(__int64 *)v87, 13, &v86[7], v107);
    v80 = v14;
    if ( v14 < 0 )
    {
      if ( v14 != -1073741275 && v14 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v14, 3031983);
        NtfsRaiseStatusInternal(a1, v80, 0, 0, 3031983LL);
      }
      goto LABEL_28;
    }
    v15 = *(_QWORD *)&v86[7];
    if ( (*(_DWORD *)(*(_QWORD *)&v86[7] + 4LL) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0, 0, *(__int64 *)&v86[7], 0LL, 0LL);
    v16 = (*(_DWORD *)(v15 + 160) & 0x10000000) != 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v15 + 88) + 616LL));
    --*(_DWORD *)(v15 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v15 + 88) + 616LL));
    NtfsTeardownStructures(a1, v15, 0LL, 0, &v92);
    if ( !v92 )
      NtfsReleaseFcb(a1, v15);
    *(_QWORD *)&v86[7] = 0LL;
    if ( v16 )
    {
      *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3031971);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3031971LL);
    }
  }
  v13 = *(_QWORD *)v87;
LABEL_28:
  v88 = 0;
  while ( 1 )
  {
    v17 = *v113;
    if ( *v113 <= v88 )
      break;
    LOBYTE(v12) = 0;
    v96 = (int)v12;
    v86[2] = 0;
    v18 = v17 - 1;
    v90 = v18;
    v19 = v98;
    v20 = *(_QWORD *)(v98 + 8 * v18);
    *(_QWORD *)v104 = v20;
    if ( (_DWORD)v20 == 6
      || (v21 = *(_QWORD *)(v13 + 168)) != 0 && (_DWORD)v20 == *(_DWORD *)(*(_QWORD *)(v21 + 168) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0070530 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17367;
      v30 = v19;
      goto LABEL_209;
    }
    v117 = (unsigned __int64)(unsigned int)v20 << *(_BYTE *)(v13 + 476);
    v126 = v117;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL), 0LL, 0);
    v78 = 1;
    v22 = *(_QWORD *)(*(_QWORD *)(v13 + 48) + 32LL);
    v23 = v117 == v22;
    if ( v117 >= v22 )
      goto LABEL_203;
    if ( LOWORD(v104[1]) )
    {
      v23 = v117 == v22;
LABEL_203:
      if ( v23 && LOWORD(v104[1]) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
        Fcb = v94;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17412;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_207:
      --*v113;
      goto LABEL_211;
    }
    NtfsReadMftRecord(a1, v13, v104, 0LL, 0, &Bcb, &v103);
    if ( (*((_BYTE *)v103 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17442;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
      goto LABEL_37;
    }
    if ( *((_QWORD *)v103 + 4) )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_1C0070530, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17461;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_38;
    }
    if ( *((_WORD *)v103 + 8) != HIWORD(v104[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17478;
LABEL_43:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_38;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v24 = (struct _FAST_MUTEX *)(v13 + 616);
    KeAcquireGuardedMutex(v24);
    v76 = 1;
    Fcb = NtfsCreateFcb(a1, *(__int64 *)v87, 0LL, *(__int64 *)v104, 2, v99);
    v94 = Fcb;
    if ( Fcb == *(_DWORD **)(*(_QWORD *)(*(_QWORD *)v87 + 48LL) + 168LL)
      || Fcb == *(_DWORD **)(*(_QWORD *)(*(_QWORD *)v87 + 56LL) + 168LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0070530 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17520;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
LABEL_70:
      v30 = v98;
LABEL_210:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      NtfsRepairDeferRedirectFRNArray(v30, v90, &v88);
      Fcb = v94;
      goto LABEL_211;
    }
    ++Fcb[7];
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 2) )
    {
      v74 = 1;
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v87 + 48LL) + 168LL));
      v78 = 0;
    }
    else
    {
      KeReleaseGuardedMutex(v24);
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v87 + 48LL) + 168LL));
      v78 = 0;
      NtfsAcquireFcbWithPaging(a1, (__int64)Fcb, 0LL, 0);
      v74 = 1;
      KeAcquireGuardedMutex(v24);
    }
    --Fcb[7];
    KeReleaseGuardedMutex(v24);
    v76 = 0;
    v25 = 0;
    v110 = 0;
    while ( v25 < 2 )
    {
      if ( *(_DWORD **)(a1 + 8LL * v25 + 40) == Fcb )
      {
        v79 = 1;
        goto LABEL_57;
      }
      v110 = ++v25;
    }
    v79 = 0;
LABEL_57:
    if ( a1 )
    {
      v26 = 0;
      v111 = 0;
      while ( v26 < 2 )
      {
        if ( *(_DWORD **)(a1 + 8LL * v26 + 40) == Fcb )
          *(_QWORD *)(a1 + 8LL * v26 + 40) = 0LL;
        v111 = ++v26;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    Fcb[1] |= 0x400000u;
    v27 = *(_QWORD *)v87;
    NtfsPinMftRecord(a1, *(__int64 *)v87, v104, 0, &Bcb, (__int64 *)&v103, 0LL);
    v28 = Fcb[1];
    if ( (v28 & 1) != 0 || (v99[0] & 2) != 0 || (*((_BYTE *)v103 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17625;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
LABEL_37:
      *(_QWORD *)(a2 + 112) |= 1uLL;
LABEL_38:
      Fcb = v94;
      goto LABEL_207;
    }
    v29 = HIWORD(v104[1]);
    if ( *((_WORD *)v103 + 8) != HIWORD(v104[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17642;
      goto LABEL_43;
    }
    if ( (v28 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0070530 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17656;
      v30 = v98;
LABEL_209:
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      goto LABEL_210;
    }
    if ( (v28 & 4) != 0 && (v99[0] & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_1C0070530 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17672;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
      goto LABEL_70;
    }
    if ( v107 )
      goto LABEL_137;
    v31 = 0LL;
    v122 = 0LL;
    v86[1] = 0;
    LOBYTE(v29) = 0;
    v97 = v29;
    v85 = 0;
    v83 = 0;
    memset(v118, 0, 0x58uLL);
    while ( NtfsLookupInFileRecord(a1, (__int64)Fcb, Fcb + 2, 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v118) )
    {
      LOBYTE(v32) = 0;
      v106 = v32;
      v109 = v118[0];
      v100 = v118[0];
      if ( *(_BYTE *)(v118[0] + 8LL) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 3032394, v34, Fcb + 2, (__int64)Fcb);
        NtfsAttachRepairInfoPriv(a1, 256, v109, (_LIST_ENTRY *)0x145002E454ALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3032394);
        NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)Fcb + 8, (int)v94, 3032394LL);
      }
      v35 = v118[0] + *(unsigned __int16 *)(v118[0] + 20LL);
      v121 = (__int64 *)v35;
      v109 = v35;
      if ( !*(_QWORD *)v35 )
      {
        v82 = 1;
        goto LABEL_99;
      }
      if ( *(_QWORD *)v35 == v31 )
      {
        v36 = v86[1];
      }
      else
      {
        *(_QWORD *)v73 = *(_QWORD *)v35;
        v37 = NtfsTryOpenFcb(a1, *(__int64 *)v87, 13, &v86[7]);
        v80 = v37;
        if ( v37 < 0 )
        {
          if ( v37 != -1073741275 && v37 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v37, 3032508);
            NtfsRaiseStatusInternal(a1, v80, 0, 0, 3032508LL);
          }
        }
        else
        {
          v38 = *(_QWORD *)&v86[7];
          if ( (*(_DWORD *)(*(_QWORD *)&v86[7] + 4LL) & 8) == 0 )
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, *(__int64 *)&v86[7], 0LL, 0LL);
          v106 = (*(_DWORD *)(v38 + 160) >> 28) & 1;
          if ( (_BYTE)v106 )
          {
            Scb = NtfsCreateScb(a1, v38, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            NtfsAcquireSharedFcb(a1, *((_QWORD *)&Scb[10].Next + 1), (__int64)Scb, 0);
            v39 = NtfsVerifyFileNameInIndex(a1);
            v40 = (unsigned __int8)v96;
            if ( v39 )
              v40 = 1;
            v96 = v40;
            v86[2] = v40;
            NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1));
            v75 = 0;
          }
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v38 + 88) + 616LL));
          --*(_DWORD *)(v38 + 28);
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v38 + 88) + 616LL));
          NtfsTeardownStructures(a1, v38, 0LL, 0, &v91);
          if ( !v91 )
            NtfsReleaseFcb(a1, v38);
          *(_QWORD *)&v86[7] = 0LL;
        }
        v35 = (__int64)v121;
        v31 = *v121;
        v122 = *v121;
        v36 = v106;
        v86[1] = v106;
      }
      if ( v36 )
      {
LABEL_99:
        if ( !(_BYTE)v96 )
          goto LABEL_104;
        v41 = *(_BYTE *)(v35 + 65);
        v42 = (unsigned __int8)v97;
        if ( (v41 & 2) != 0 )
          v42 = 1;
        v97 = v42;
        v85 = v42;
        if ( (v41 & 1) != 0 )
          v83 = 1;
      }
      else
      {
LABEL_104:
        NtfsRepairDeleteAttribute(a1, (_DWORD)Fcb, 0, (unsigned int)v118, *(_DWORD *)v73, v100, a2, a3);
        NtfsCleanupAttributeContext(v43, v118);
        v44 = memset(v118, 0, 0x58uLL);
        LOBYTE(v44) = 0;
        v96 = (int)v44;
        v86[2] = 0;
        v83 = 0;
        v97 = (int)v44;
        v85 = 0;
      }
    }
    NtfsCleanupAttributeContext(v33, v118);
    v77 = 0;
    v45 = v97;
    if ( (_BYTE)v97 == v83 )
      goto LABEL_132;
    memset(v118, 0, 0x58uLL);
    do
    {
      if ( !NtfsLookupInFileRecord(a1, (__int64)Fcb, Fcb + 2, 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v118) )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( (_BYTE)NtfsStatusDebugFlags && v80 )
          NtfsStatusTraceAndDebugInternal(a1, v80, 3032601);
        NtfsRaiseStatusInternal(a1, v80, 0, 0, 3032601LL);
      }
      v100 = v118[0];
      v46 = v118[0] + *(unsigned __int16 *)(v118[0] + 20LL);
      v109 = v46;
    }
    while ( (!v45 || (*(_BYTE *)(v46 + 65) & 2) == 0) && (!v83 || (*(_BYTE *)(v46 + 65) & 1) == 0) );
    v47 = *(_QWORD *)v46;
    v120 = *(_QWORD *)v46;
    if ( v118[6] )
      v48 = *(unsigned int *)(v118[4] + 16LL);
    else
      v48 = (unsigned int)Fcb[2];
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*((_QWORD *)Fcb + 11) + 48LL),
      (LARGE_INTEGER)(v48 << *(_BYTE *)(*((_QWORD *)Fcb + 11) + 476LL)),
      *(_DWORD *)(*((_QWORD *)Fcb + 11) + 344LL),
      (PVOID *)&v118[2]);
    NtfsRepairSetFileNameFlags(a1, (_DWORD)Fcb, (_DWORD)v103, v100, (__int64)v118, a3, 0);
    NtfsCleanupAttributeContext(v49, v118);
    v77 = 0;
    if ( v47 )
    {
      v50 = NtfsTryOpenFcb(a1, *(__int64 *)v87, 12, &v86[7], v47);
      v80 = v50;
      if ( v50 == -1073741275 || v50 == -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v50, 3032646);
        NtfsRaiseStatusInternal(a1, v80, 0, 0, 3032646LL);
      }
      if ( v50 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v50, 3032656);
        NtfsRaiseStatusInternal(a1, v80, 0, 0, 3032656LL);
      }
      v51 = *(_QWORD *)&v86[7];
      Scb = NtfsCreateScb(a1, *(__int64 *)&v86[7], 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      NtfsAcquireExclusiveScbEx(a1, (__int64)Scb);
      NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v86);
      NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1));
      v75 = 0;
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v51 + 88) + 616LL));
      --*(_DWORD *)(v51 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v51 + 88) + 616LL));
      NtfsTeardownStructures(a1, v51, 0LL, 0, v89);
      if ( !v89[0] )
        NtfsReleaseFcb(a1, v51);
      *(_QWORD *)&v86[7] = 0LL;
LABEL_132:
      v27 = *(_QWORD *)v87;
    }
    else
    {
      v27 = *(_QWORD *)v87;
    }
LABEL_137:
    if ( v93 || v82 )
    {
      memset(v118, 0, 0x58uLL);
      v77 = 1;
      v56 = 0;
      while ( NtfsLookupInFileRecord(a1, (__int64)Fcb, Fcb + 2, 48, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v118) )
      {
        v58 = v118[0];
        v100 = v118[0];
        if ( *(_BYTE *)(v118[0] + 8LL) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 3032754, v57, Fcb + 2, (__int64)Fcb);
          NtfsAttachRepairInfoPriv(a1, 256, v58, (_LIST_ENTRY *)0x112002E46B2LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 3032754);
          NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)Fcb + 8, (int)v94, 3032754LL);
        }
        v59 = *(unsigned __int16 *)(v118[0] + 20LL);
        v109 = v118[0] + v59;
        if ( *(PVOID *)(v118[0] + v59) == v107 )
        {
          if ( v82 )
          {
            v60 = LODWORD(v118[0]) - (_DWORD)v103;
            v127 = v59;
            if ( v118[6] )
              v61 = *(unsigned int *)(v118[4] + 16LL);
            else
              v61 = (unsigned int)Fcb[2];
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*((_QWORD *)Fcb + 11) + 48LL),
              (LARGE_INTEGER)(v61 << *(_BYTE *)(*((_QWORD *)Fcb + 11) + 476LL)),
              *(_DWORD *)(*((_QWORD *)Fcb + 11) + 344LL),
              (PVOID *)&v118[2]);
            v62 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v87 + 48LL),
                    (void *)v118[2],
                    7,
                    (__int64 *)&v105,
                    8,
                    7,
                    (__int64 *)&v107,
                    8,
                    v117,
                    v60,
                    v127,
                    *(_DWORD *)(*(_QWORD *)v87 + 344LL));
            *((LARGE_INTEGER *)v103 + 1) = v62;
            NtfsRestartChangeValue((__int64)v103, v60, v127, &v105, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
          }
          if ( *(_QWORD *)&v86[7] )
          {
            v64 = Scb;
          }
          else
          {
            v63 = NtfsTryOpenFcb(a1, *(__int64 *)v87, 12, &v86[7], v105);
            v80 = v63;
            if ( v63 == -1073741275 || v63 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3032820);
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032820LL);
            }
            if ( v63 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v63, 3032830);
              NtfsRaiseStatusInternal(a1, v80, 0, 0, 3032830LL);
            }
            v64 = NtfsCreateScb(a1, *(__int64 *)&v86[7], 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
            Scb = v64;
          }
          NtfsAcquireExclusiveScbEx(a1, (__int64)v64);
          NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v86);
          NtfsReleaseFcb(a1, *((_QWORD *)&v64[10].Next + 1));
          v75 = 0;
          v56 = 1;
          if ( v86[0] )
          {
            v65 = 0x400000040LL;
LABEL_192:
            *(_QWORD *)(a2 + 112) |= v65;
            goto LABEL_193;
          }
        }
        else
        {
          v56 = 1;
        }
      }
      if ( !v56 )
      {
        v65 = 0x800000040LL;
        goto LABEL_192;
      }
      v52 = (*(_DWORD *)(a3 + 12) & 1) == 0;
LABEL_141:
      if ( !v52 )
        *(_QWORD *)(a2 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
      goto LABEL_207;
    }
    if ( (_BYTE)v96 )
    {
      v52 = (*(_DWORD *)(a3 + 12) & 1) == 0;
      goto LABEL_141;
    }
    if ( *(_QWORD *)&v86[7] )
    {
      v54 = Scb;
    }
    else
    {
      v53 = NtfsTryOpenFcb(a1, v27, 12, &v86[7], v105);
      v81 = v53;
      if ( v53 == -1073741275 || v53 == -1073741807 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3032992);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032992LL);
      }
      if ( v53 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v53, 3033002);
        NtfsRaiseStatusInternal(a1, v81, 0, 0, 3033002LL);
      }
      if ( (*(_DWORD *)(*(_QWORD *)&v86[7] + 160LL) & 0x10000000) == 0 )
      {
        *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x800040uLL;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741811, 3033011);
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033011LL);
      }
      v54 = NtfsCreateScb(a1, *(__int64 *)&v86[7], 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
      Scb = v54;
    }
    NtfsAcquireExclusiveScbEx(a1, (__int64)v54);
    v75 = 1;
    v55 = NtfsRepairRecoverOrphanFile(a1, (__int64)Fcb, (__int64)v54, &v116, a3, a2);
    v80 = v55;
    if ( v55 != 1073743879 )
    {
      if ( v55 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v55, 3033057);
        NtfsRaiseStatusInternal(a1, v80, 0, 0, 3033057LL);
      }
      NtfsReleaseFcb(a1, *((_QWORD *)&v54[10].Next + 1));
      v75 = 0;
      goto LABEL_207;
    }
LABEL_193:
    NtfsRepairDeferRedirectFRNArray(v98, v90, &v88);
LABEL_211:
    if ( v75 )
    {
      NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1));
      v75 = 0;
    }
    v66 = *(_QWORD *)&v86[7];
    if ( *(_QWORD *)&v86[7] )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(*(_QWORD *)&v86[7] + 88LL) + 616LL));
      --*(_DWORD *)(v66 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v66 + 88) + 616LL));
      NtfsTeardownStructures(a1, v66, 0LL, 0, &v128);
      if ( !v128 )
        NtfsReleaseFcb(a1, v66);
      *(_QWORD *)&v86[7] = 0LL;
    }
    if ( Fcb )
    {
      if ( v74 )
      {
        if ( v79 )
        {
          for ( i = 0; ; ++i )
          {
            v112 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 40) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
          }
          for ( j = 0; ; ++j )
          {
            v102 = j;
            if ( j >= 2 )
              break;
            v69 = *(_DWORD **)(a1 + 8LL * j + 40);
            if ( !v69 || v69 == Fcb )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = Fcb;
              break;
            }
          }
          v79 = 0;
        }
        v70 = Fcb[2];
        if ( (!v70 || v70 == 6) && !*((_WORD *)Fcb + 6) )
        {
          NtfsReleaseFcbWithPaging(a1, (__int64)Fcb);
          v74 = 0;
        }
      }
      if ( v74 && (v99[0] & 1) == 0 && !Fcb[6] )
      {
        NtfsTeardownStructures(a1, (__int64)Fcb, 0LL, 1u, &v84);
        v71 = v74;
        if ( v84 )
          v71 = 0;
        v74 = v71;
      }
      if ( v74 )
      {
        NtfsReleaseFcbWithPaging(a1, (__int64)Fcb);
        v74 = 0;
      }
    }
    v13 = *(_QWORD *)v87;
    if ( v76 )
    {
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v87 + 616LL));
      v76 = 0;
    }
    v12 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v77 )
    {
      NtfsCleanupAttributeContext((__int64)v12, v118);
      v77 = 0;
    }
    if ( v78 )
    {
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 48) + 168LL));
      v78 = 0;
    }
  }
  if ( v17 )
  {
    NtfsReduceFRNArray(v119, v98, v108, v17);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    result = v108;
    *v113 = v108;
  }
  return result;
}
