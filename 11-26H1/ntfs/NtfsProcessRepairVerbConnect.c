/*
 * XREFs of NtfsProcessRepairVerbConnect @ 0x1400EB230
 * Callers:
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x14000E760 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x14000F260 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001D060 (NtfsReleaseFcbWithPaging.c)
 *     NtfsRepairRecoverOrphanFile @ 0x140039758 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400B9FA0 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsReduceFRNArray @ 0x1400BC97C (NtfsReduceFRNArray.c)
 *     NtfsRepairDeferRedirectFRNArray @ 0x1400BCD00 (NtfsRepairDeferRedirectFRNArray.c)
 *     NtfsVerifyFileNameInIndex @ 0x1400F3F94 (NtfsVerifyFileNameInIndex.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsQueryMftRecord @ 0x14014E150 (NtfsQueryMftRecord.c)
 *     NtfsPinMftRecord @ 0x1401555E4 (NtfsPinMftRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsTeardownStructures @ 0x14017D030 (NtfsTeardownStructures.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x14021A9F0 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsRepairLogAddMsg @ 0x14021B6A0 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x140287248 (NtfsRepairRedirect.c)
 *     NtfsRepairSetFileNameFlags @ 0x14028A188 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairDeleteAttribute @ 0x140291C90 (NtfsRepairDeleteAttribute.c)
 */

__int64 __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  int v7; // r8d
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  void *v10; // rax
  unsigned int v11; // r14d
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  int v15; // ebx
  __int64 Fcb; // rbx
  __int64 result; // rax
  unsigned int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // r9d
  __int64 v24; // rcx
  bool v25; // zf
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rbx
  unsigned int v29; // ecx
  char v30; // al
  unsigned int v31; // eax
  int v32; // edx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rcx
  int v37; // r9d
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 *v40; // rdi
  __int64 v41; // rdx
  __int64 v42; // rcx
  char v43; // cl
  __int64 v44; // rcx
  int v45; // eax
  __int64 Scb; // rbx
  char v47; // al
  int v48; // ecx
  char v49; // al
  int v50; // ecx
  __int64 v51; // rcx
  void *v52; // rax
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rcx
  signed int v57; // eax
  signed int v58; // eax
  unsigned int v59; // ebx
  __int64 v60; // r14
  signed int v61; // eax
  __int64 v62; // r8
  unsigned int v63; // ebx
  __int64 v64; // rax
  signed int v65; // eax
  __int64 v66; // rax
  char v67; // r11
  int v68; // r8d
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v71; // rcx
  int v72; // eax
  int v73; // eax
  PVOID v74; // rcx
  int v75; // [rsp+20h] [rbp-208h]
  int v76; // [rsp+28h] [rbp-200h]
  char v77; // [rsp+70h] [rbp-1B8h]
  char v78; // [rsp+71h] [rbp-1B7h]
  char v79; // [rsp+73h] [rbp-1B5h]
  char v80; // [rsp+74h] [rbp-1B4h]
  _BYTE v81[11]; // [rsp+75h] [rbp-1B3h] BYREF
  char v82; // [rsp+80h] [rbp-1A8h]
  char v83; // [rsp+81h] [rbp-1A7h]
  char v84; // [rsp+82h] [rbp-1A6h]
  char v85; // [rsp+83h] [rbp-1A5h]
  char v86; // [rsp+84h] [rbp-1A4h]
  _BYTE v87[11]; // [rsp+85h] [rbp-1A3h] BYREF
  char v88; // [rsp+90h] [rbp-198h]
  int v89; // [rsp+94h] [rbp-194h]
  bool v90; // [rsp+98h] [rbp-190h]
  unsigned int v91; // [rsp+9Ch] [rbp-18Ch]
  int v92[2]; // [rsp+A0h] [rbp-188h]
  __int64 v93; // [rsp+A8h] [rbp-180h]
  int v94[2]; // [rsp+B0h] [rbp-178h]
  __int64 v95; // [rsp+B8h] [rbp-170h]
  int v96; // [rsp+C0h] [rbp-168h]
  unsigned int v97; // [rsp+C4h] [rbp-164h]
  unsigned int v98; // [rsp+C8h] [rbp-160h]
  int v99; // [rsp+CCh] [rbp-15Ch] BYREF
  __int16 v100; // [rsp+D0h] [rbp-158h] BYREF
  _QWORD *v101; // [rsp+D8h] [rbp-150h]
  __int64 v102; // [rsp+E0h] [rbp-148h]
  int v103[2]; // [rsp+E8h] [rbp-140h] BYREF
  unsigned int v104; // [rsp+F0h] [rbp-138h]
  PVOID v105; // [rsp+F8h] [rbp-130h] BYREF
  __int64 v106; // [rsp+100h] [rbp-128h] BYREF
  int v107; // [rsp+108h] [rbp-120h] BYREF
  unsigned int v108; // [rsp+110h] [rbp-118h]
  unsigned int v109; // [rsp+114h] [rbp-114h]
  __int64 v110; // [rsp+118h] [rbp-110h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp-108h] BYREF
  unsigned int v112; // [rsp+128h] [rbp-100h]
  __int64 v113; // [rsp+130h] [rbp-F8h]
  unsigned int *v114; // [rsp+138h] [rbp-F0h]
  unsigned int v115[2]; // [rsp+140h] [rbp-E8h] BYREF
  __int64 v116; // [rsp+148h] [rbp-E0h]
  __int64 v117; // [rsp+150h] [rbp-D8h]
  __int128 v118; // [rsp+158h] [rbp-D0h] BYREF
  _QWORD v119[12]; // [rsp+170h] [rbp-B8h] BYREF
  __int64 v120; // [rsp+1D0h] [rbp-58h]
  __int64 v121; // [rsp+1D8h] [rbp-50h]
  __int64 v122; // [rsp+1E0h] [rbp-48h]
  __int64 v123; // [rsp+1E8h] [rbp-40h]
  __int64 v124; // [rsp+238h] [rbp+10h] BYREF
  __int64 v125; // [rsp+248h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v123 = v6;
  v121 = v6;
  v106 = *(_QWORD *)(v6 + 32);
  v110 = *(_QWORD *)(v6 + 2LL * *(unsigned __int8 *)(v6 + 45) + 46);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v114 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v104 = *v114;
  v115[1] = v104;
  v8 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
  v101 = v8;
  v9 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)v92 = v9;
  v122 = v9;
  Bcb = 0LL;
  v105 = 0LL;
  v100 = 0;
  v107 = 0;
  *(_QWORD *)v103 = 0LL;
  v85 = 0;
  v86 = 0;
  *(_QWORD *)v94 = 0LL;
  v99 = 0;
  v10 = memset(v119, 0, 0x58uLL);
  *(_QWORD *)&v81[3] = 0LL;
  v93 = 0LL;
  v11 = -1073741823;
  v95 = 0LL;
  v118 = 0LL;
  v80 = 0;
  v77 = 0;
  LOBYTE(v10) = 0;
  v89 = (int)v10;
  v79 = 0;
  v78 = 0;
  v87[0] = 0;
  v84 = 0;
  v115[0] = 0;
  if ( (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 3032388LL);
  }
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v118) = 2 * *(unsigned __int8 *)(v6 + 45);
    LOWORD(v118) = WORD1(v118);
    *((_QWORD *)&v118 + 1) = v6 + 46;
    NtfsRepairLogAddMsg(
      a3,
      25016LL,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      v106,
      &v118,
      v110,
      v104,
      *v8,
      v8[v104 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( !*v114 || *v114 > 0x400 )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E456Bu);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3032427LL);
  }
  v12 = v106;
  v13 = v95;
  if ( v106 == v95 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4578u);
    NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3032440LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || memcmp((const void *)(v6 + 46), L"$I30", 8uLL) )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v12 = v106;
  }
  v90 = v12 == v110;
  if ( v12 != v110 && v110 != v13 )
  {
    v84 = 1;
    v88 = 1;
    v11 = NtfsTryOpenFcb(a1, v110);
    v97 = v11;
    if ( (v11 & 0x80000000) != 0 )
    {
      if ( v11 != -1073741275 && v11 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && v11 < 0xFFFFFFED
          && v11 != -1073741802
          && v11 + 2147483643 > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v11, 0x2E45D8u);
        }
        NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 3032536LL);
      }
    }
    else
    {
      v81[0] = 0;
      v14 = *(_QWORD *)&v81[3];
      if ( (*(_DWORD *)(*(_QWORD *)&v81[3] + 4LL) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
        v14 = *(_QWORD *)&v81[3];
      }
      v15 = *(_DWORD *)(v14 + 176) & 0x10000000;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v14 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v81[3] + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v81[3] + 96LL) + 656LL, 0LL);
      NtfsTeardownStructures(a1, *(int *)&v81[3], (__int64)v81);
      if ( !v81[0] )
        NtfsReleaseFcbEx(a1, *(__int64 *)&v81[3], 0);
      *(_QWORD *)&v81[3] = 0LL;
      if ( v15 )
      {
        *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E45CCu);
        NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3032524LL);
      }
    }
  }
  *(_DWORD *)&v87[7] = 0;
  Fcb = *(_QWORD *)v94;
  while ( 1 )
  {
    result = (__int64)v114;
    v18 = *v114;
    if ( *v114 <= *(_DWORD *)&v87[7] )
      break;
    LOBYTE(result) = 0;
    LODWORD(v95) = result;
    v87[3] = 0;
    v19 = v18 - 1;
    v91 = v18 - 1;
    v20 = (__int64)v101;
    v21 = v101[v19];
    *(_QWORD *)v103 = v21;
    if ( (_DWORD)v21 == 6
      || (v22 = *(_QWORD *)(*(_QWORD *)v92 + 176LL)) != 0 && (_DWORD)v21 == *(_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17920;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      v34 = v20;
      goto LABEL_238;
    }
    v117 = (unsigned __int64)(unsigned int)v21 << *(_BYTE *)(*(_QWORD *)v92 + 492LL);
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v92 + 48LL) + 184LL), 0LL, 0);
    v80 = 1;
    v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v92 + 48LL) + 32LL);
    v25 = v117 == v24;
    if ( v117 >= v24 )
      goto LABEL_232;
    if ( LOWORD(v103[1]) )
    {
      v25 = v117 == v24;
LABEL_232:
      if ( v25 && LOWORD(v103[1]) )
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17965;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_236:
      --*v114;
      goto LABEL_239;
    }
    NtfsQueryMftRecord(a1, v92[0], (unsigned int)v103, v23, (__int64)&v100, 0LL, (__int64)&v107);
    if ( (v107 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17995;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
LABEL_45:
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_236;
    }
    if ( (v107 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_140098E70, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18014;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_236;
    }
    if ( v100 != HIWORD(v103[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18031;
LABEL_50:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_236;
    }
    Fcb = NtfsCreateFcb(a1, v92[0], 0, v103[0], 34, (__int64)&v99);
    *(_QWORD *)v94 = Fcb;
    v79 = 1;
    v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v92 + 48LL) + 184LL);
    if ( Fcb == v26 || Fcb == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v92 + 56LL) + 184LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18072;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      goto LABEL_72;
    }
    NtfsReleaseFcbEx(a1, v26, 0);
    v80 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v27 = NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
    LOBYTE(v27) = 1;
    v89 = v27;
    v28 = *(_QWORD *)v92;
    ExAcquirePushLockSharedEx(*(_QWORD *)v92 + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v94 + 28LL));
    ExReleasePushLockEx(v28 + 656, 0LL);
    v79 = 0;
    v29 = 0;
    v108 = 0;
    Fcb = *(_QWORD *)v94;
    while ( v29 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v29 + 48) == *(_QWORD *)v94 )
      {
        v30 = 1;
        v85 = 1;
        goto LABEL_59;
      }
      v108 = ++v29;
    }
    v30 = 0;
    v85 = 0;
LABEL_59:
    v86 = v30;
    if ( a1 )
    {
      v31 = 0;
      v109 = 0;
      while ( v31 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v31 + 48) == Fcb )
          *(_QWORD *)(a1 + 8LL * v31 + 48) = 0LL;
        v109 = ++v31;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(Fcb + 4) |= 0x400000u;
    NtfsPinMftRecord(a1, v92[0], (int)v103, 0, &Bcb, &v105, 0LL);
    v32 = *(_DWORD *)(Fcb + 4);
    if ( (v32 & 1) != 0 || (v99 & 2) != 0 || (*((_BYTE *)v105 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18152;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
      goto LABEL_45;
    }
    v33 = HIWORD(v103[1]);
    if ( *((_WORD *)v105 + 8) != HIWORD(v103[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18169;
      goto LABEL_50;
    }
    if ( (v32 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18183;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      goto LABEL_72;
    }
    if ( (v32 & 4) != 0 && (v99 & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18199;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
LABEL_72:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      goto LABEL_73;
    }
    if ( v110 != v13 )
      goto LABEL_157;
    v35 = v13;
    v120 = v13;
    v87[2] = 0;
    LOBYTE(v33) = 0;
    v96 = v33;
    v87[4] = 0;
    v83 = 0;
    memset(v119, 0, 0x58uLL);
    while ( (unsigned __int8)NtfsLookupInFileRecord(a1, v94[0], &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v119) )
    {
      v82 = 0;
      v38 = v119[0];
      v102 = v119[0];
      v116 = v119[0];
      if ( *(_BYTE *)(v119[0] + 8LL) )
      {
        v39 = *(_QWORD *)v94;
        v40 = (__int64 *)(*(_QWORD *)v94 + 8LL);
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3032921, v37, *(_QWORD *)v94 + 8LL, *(__int64 *)v94, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v102, (_LIST_ENTRY *)0x145002E4759LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4759u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, v40, v39, 3032921LL);
      }
      v41 = *(unsigned __int16 *)(v119[0] + 20LL);
      v113 = v41;
      v42 = *(_QWORD *)(v41 + v119[0]);
      if ( v42 == v13 )
      {
        v84 = 1;
        v88 = 1;
        v82 = 1;
        goto LABEL_97;
      }
      if ( v42 == v35 )
      {
        v43 = v87[2];
        v82 = v87[2];
      }
      else
      {
        v11 = NtfsTryOpenFcb(a1, *(_QWORD *)(v41 + v119[0]));
        v97 = v11;
        if ( (v11 & 0x80000000) != 0 )
        {
          if ( v11 != -1073741275 && v11 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags
              && v11 < 0xFFFFFFED
              && v11 != -1073741802
              && v11 + 2147483643 > 1
              && v11 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v11, 0x2E47C9u);
            }
            NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 3033033LL);
          }
        }
        else
        {
          v87[1] = 0;
          v44 = *(_QWORD *)&v81[3];
          if ( (*(_DWORD *)(*(_QWORD *)&v81[3] + 4LL) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
            v44 = *(_QWORD *)&v81[3];
          }
          v45 = *(_DWORD *)(v44 + 176);
          v82 = (v45 & 0x10000000) != 0;
          if ( (v45 & 0x10000000) != 0 )
          {
            Scb = NtfsCreateScb(a1, v44, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v93 = Scb;
            NtfsAcquireSharedFcb(a1, *(_QWORD *)(Scb + 184), Scb, 0);
            v47 = NtfsVerifyFileNameInIndex(a1);
            v48 = (unsigned __int8)v95;
            if ( v47 )
              v48 = 1;
            LODWORD(v95) = v48;
            v87[3] = v48;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 184), 0);
            v77 = 0;
            v44 = *(_QWORD *)&v81[3];
          }
          ExAcquirePushLockSharedEx(*(_QWORD *)(v44 + 96) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v81[3] + 28LL));
          ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v81[3] + 96LL) + 656LL, 0LL);
          NtfsTeardownStructures(a1, *(int *)&v81[3], (__int64)&v87[1]);
          if ( !v87[1] )
            NtfsReleaseFcbEx(a1, *(__int64 *)&v81[3], 0);
          *(_QWORD *)&v81[3] = 0LL;
        }
        v38 = v102;
        v41 = v113;
        v35 = *(_QWORD *)(v113 + v102);
        v120 = v35;
        v43 = v82;
        v87[2] = v82;
      }
      if ( v43 )
      {
LABEL_97:
        if ( !(_BYTE)v95 )
          goto LABEL_111;
        v49 = *(_BYTE *)(v41 + v38 + 65);
        v50 = (unsigned __int8)v96;
        if ( (v49 & 2) != 0 )
          v50 = 1;
        v96 = v50;
        v87[4] = v50;
        if ( (v49 & 1) != 0 )
          v83 = 1;
      }
      else
      {
LABEL_111:
        NtfsRepairDeleteAttribute(a1, v94[0], 0, (unsigned int)v119, v75, v38, a2, a3);
        NtfsCleanupAttributeContext(v51, v119);
        v52 = memset(v119, 0, 0x58uLL);
        LOBYTE(v52) = 0;
        LODWORD(v95) = (_DWORD)v52;
        *(_WORD *)&v87[3] = 0;
        v83 = 0;
        v96 = (int)v52;
      }
    }
    NtfsCleanupAttributeContext(v36, v119);
    v78 = 0;
    if ( (_BYTE)v96 == v83 )
    {
      Fcb = *(_QWORD *)v94;
    }
    else
    {
      memset(v119, 0, 0x58uLL);
      Fcb = *(_QWORD *)v94;
      do
      {
        if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, Fcb, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v119) )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && v11 != 294
            && v11
            && v11 - 298 > 1
            && v11 < 0xFFFFFFED
            && v11 != -1073741608
            && v11 != -1073741802
            && v11 != -1073741807
            && v11 + 2147483643 > 1
            && v11 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v11, 0x2E4826u);
          }
          NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 3033126LL);
        }
        v102 = v119[0];
        v116 = v119[0];
        v53 = *(unsigned __int16 *)(v119[0] + 20LL);
        v54 = v53 + v119[0];
      }
      while ( (!(_BYTE)v96 || (*(_BYTE *)(v54 + 65) & 2) == 0) && (!v83 || (*(_BYTE *)(v54 + 65) & 1) == 0) );
      v113 = *(_QWORD *)(v53 + v119[0]);
      v105 = (PVOID)v119[1];
      if ( v119[6] )
        v55 = *(unsigned int *)(v119[4] + 16LL);
      else
        v55 = *(unsigned int *)(Fcb + 8);
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(Fcb + 96) + 48LL),
        v55 << *(_BYTE *)(*(_QWORD *)(Fcb + 96) + 492LL),
        *(unsigned int *)(*(_QWORD *)(Fcb + 96) + 360LL),
        &v119[2]);
      NtfsRepairSetFileNameFlags(a1, Fcb, (_DWORD)v105, v102, (__int64)v119, a3, 0);
      NtfsCleanupAttributeContext(v56, v119);
      v78 = 0;
      if ( v113 != v13 )
      {
        v87[5] = 0;
        v57 = NtfsTryOpenFcb(a1, v113);
        v11 = v57;
        v97 = v57;
        if ( v57 == -1073741275 || v57 == -1073741807 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && (unsigned int)(v57 - 298) > 1
            && v57 != -1073741807
            && (unsigned int)(v57 + 2147483643) > 1 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v57, 0x2E4857u);
          }
          NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 3033175LL);
        }
        if ( v57 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v57 < 0xFFFFFFED
            && v57 != -1073741802
            && (unsigned int)(v57 + 2147483643) > 1
            && v57 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v57, 0x2E4861u);
          }
          NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 3033185LL);
        }
        v93 = NtfsCreateScb(a1, *(_DWORD *)&v81[3], 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        NtfsAcquireExclusiveScbEx(a1, v93, 0);
        NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v87);
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v93 + 184), 0);
        v77 = 0;
        ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)&v81[3] + 96LL) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v81[3] + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v81[3] + 96LL) + 656LL, 0LL);
        NtfsTeardownStructures(a1, *(int *)&v81[3], (__int64)&v87[5]);
        if ( !v87[5] )
          NtfsReleaseFcbEx(a1, *(__int64 *)&v81[3], 0);
        *(_QWORD *)&v81[3] = 0LL;
      }
    }
LABEL_157:
    if ( v90 || v84 )
    {
      memset(v119, 0, 0x58uLL);
      v78 = 1;
      v81[0] = 0;
      while ( (unsigned __int8)NtfsLookupInFileRecord(a1, Fcb, &NtfsEmptyString, 0LL, 0, 0LL, 0, (__int64)v119) )
      {
        v102 = v119[0];
        v116 = v119[0];
        v105 = (PVOID)v119[1];
        if ( *(_BYTE *)(v119[0] + 8LL) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3033282, 0, Fcb + 8, Fcb, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v102, (_LIST_ENTRY *)0x112002E48C2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E48C2u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(Fcb + 8), Fcb, 3033282LL);
        }
        v113 = *(unsigned __int16 *)(v119[0] + 20LL);
        if ( *(_QWORD *)(v113 + v119[0]) == v110 )
        {
          if ( v84 )
          {
            LODWORD(v95) = LODWORD(v119[0]) - LODWORD(v119[1]);
            if ( v119[6] )
              v62 = *(unsigned int *)(v119[4] + 16LL);
            else
              v62 = *(unsigned int *)(Fcb + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(Fcb + 96) + 48LL),
              v62 << *(_BYTE *)(*(_QWORD *)(Fcb + 96) + 492LL),
              *(unsigned int *)(*(_QWORD *)(Fcb + 96) + 360LL),
              &v119[2]);
            v63 = (unsigned __int16)v113;
            v64 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v92 + 48LL),
                    v119[2],
                    7,
                    (__int64)&v106,
                    8,
                    7,
                    (__int64)&v110,
                    8,
                    v117,
                    v95,
                    v113,
                    *(_DWORD *)(*(_QWORD *)v92 + 360LL));
            *((_QWORD *)v105 + 1) = v64;
            LOBYTE(v76) = 0;
            NtfsRestartChangeValue(v105, (unsigned int)v95, v63, &v106, 8, v76);
            *(_DWORD *)(a3 + 12) |= 1u;
            Fcb = *(_QWORD *)v94;
          }
          if ( *(_QWORD *)&v81[3] )
          {
            v66 = v93;
          }
          else
          {
            v65 = NtfsTryOpenFcb(a1, v106);
            v11 = v65;
            v97 = v65;
            if ( v65 == -1073741275 || v65 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4904u);
              NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3033348LL);
            }
            if ( v65 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v65 < 0xFFFFFFED
                && v65 != -1073741802
                && (unsigned int)(v65 + 2147483643) > 1
                && v65 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v65, 0x2E490Eu);
              }
              NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 3033358LL);
            }
            v66 = NtfsCreateScb(a1, *(_DWORD *)&v81[3], 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            v93 = v66;
          }
          NtfsAcquireExclusiveScbEx(a1, v66, 0);
          NtfsVerifyAndFixFileNameInIndex(a1, a3, (__int64)v87);
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v93 + 184), 0);
          v77 = 0;
          v81[0] = 1;
          if ( v87[0] )
          {
            *(_QWORD *)(a2 + 112) |= 0x400000040uLL;
            NtfsRepairDeferRedirectFRNArray((__int64)v101, v91, &v87[7]);
            goto LABEL_240;
          }
        }
        else
        {
          v81[0] = 1;
        }
      }
      if ( v81[0] )
      {
LABEL_160:
        if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_236;
      }
      *(_QWORD *)(a2 + 112) |= 0x800000040uLL;
    }
    else
    {
      if ( (_BYTE)v95 )
        goto LABEL_160;
      if ( *(_QWORD *)&v81[3] )
      {
        v60 = v93;
      }
      else
      {
        v58 = NtfsTryOpenFcb(a1, v106);
        v59 = v58;
        v97 = v58;
        if ( v58 == -1073741275 || v58 == -1073741807 )
        {
          *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x800040uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E49B0u);
          NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3033520LL);
        }
        if ( v58 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v58 < 0xFFFFFFED
            && v58 != -1073741802
            && (unsigned int)(v58 + 2147483643) > 1
            && v58 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v58, 0x2E49BAu);
          }
          NtfsRaiseStatusInternal(a1, v59, 0LL, 0LL, 3033530LL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)&v81[3] + 176LL) & 0x10000000) == 0 )
        {
          *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x800040uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E49C3u);
          NtfsRaiseStatusInternal(a1, 3221225485LL, 0LL, 0LL, 3033539LL);
        }
        v60 = NtfsCreateScb(a1, *(_DWORD *)&v81[3], 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v93 = v60;
        Fcb = *(_QWORD *)v94;
      }
      NtfsAcquireExclusiveScbEx(a1, v60, 0);
      v77 = 1;
      v61 = NtfsRepairRecoverOrphanFile(a1, Fcb, v60, v115, a3, a2);
      v11 = v61;
      v97 = v61;
      if ( v61 != 1073743879 )
      {
        if ( v61 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v61 < 0xFFFFFFED
            && v61 != -1073741802
            && v61 != -1073741807
            && (unsigned int)(v61 + 2147483643) > 1
            && v61 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v61, 0x2E49F1u);
          }
          NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 3033585LL);
        }
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v93 + 184), 0);
        v77 = 0;
        goto LABEL_236;
      }
    }
LABEL_73:
    LODWORD(v19) = v91;
    v34 = (__int64)v101;
LABEL_238:
    NtfsRepairDeferRedirectFRNArray(v34, v19, &v87[7]);
LABEL_239:
    v67 = v77;
LABEL_240:
    if ( v67 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v93 + 184), 0);
      v77 = 0;
    }
    if ( *(_QWORD *)&v81[3] )
    {
      LOBYTE(v124) = 0;
      ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)&v81[3] + 96LL) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v81[3] + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v81[3] + 96LL) + 656LL, 0LL);
      NtfsTeardownStructures(a1, *(int *)&v81[3], (__int64)&v124);
      if ( !(_BYTE)v124 )
        NtfsReleaseFcbEx(a1, *(__int64 *)&v81[3], 0);
      *(_QWORD *)&v81[3] = 0LL;
    }
    if ( Fcb )
    {
      if ( v79 )
      {
        ExAcquirePushLockSharedEx(*(_QWORD *)(Fcb + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
        ExReleasePushLockEx(*(_QWORD *)(Fcb + 96) + 656LL, 0LL);
        v79 = 0;
      }
      LOBYTE(v68) = v89;
      if ( (_BYTE)v89 )
      {
        if ( v85 )
        {
          v112 = 0;
          for ( i = 0; ; ++i )
          {
            v112 = i;
            if ( i >= 2 )
              break;
            if ( *(_QWORD *)(a1 + 8LL * i + 48) )
            {
              NtfsReleaseSingleFileLocksInIrpContext((_QWORD *)a1);
              break;
            }
          }
          v98 = 0;
          for ( j = 0; ; ++j )
          {
            v98 = j;
            if ( j >= 2 )
              break;
            v71 = *(_QWORD *)(a1 + 8LL * j + 48);
            if ( !v71 || v71 == Fcb )
            {
              *(_QWORD *)(a1 + 8LL * j + 48) = Fcb;
              break;
            }
          }
          v85 = 0;
          v86 = 0;
          LOBYTE(v68) = v89;
        }
        if ( (_BYTE)v68 )
        {
          v72 = *(_DWORD *)(Fcb + 8);
          if ( (!v72 || v72 == 6) && !*(_WORD *)(Fcb + 12) )
          {
            NtfsReleaseFcbWithPaging(a1, Fcb);
            LOBYTE(v68) = 0;
            v89 = v68;
          }
          if ( (_BYTE)v68 )
          {
            if ( (v99 & 1) == 0 && !*(_DWORD *)(Fcb + 24) )
            {
              LOBYTE(v125) = 0;
              NtfsTeardownStructures(a1, Fcb, (__int64)&v125);
              v68 = (unsigned __int8)v89;
              if ( (_BYTE)v125 )
                v68 = 0;
              v89 = v68;
            }
            if ( (_BYTE)v68 )
            {
              NtfsReleaseFcbWithPaging(a1, Fcb);
              LOBYTE(v73) = 0;
              v89 = v73;
            }
          }
        }
      }
    }
    v74 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v78 )
    {
      NtfsCleanupAttributeContext(v74, v119);
      v78 = 0;
    }
    if ( v80 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v92 + 48LL) + 184LL), 0);
      v80 = 0;
    }
  }
  if ( v18 )
  {
    NtfsReduceFRNArray(v123, (__int64)v101, v104, v18);
    return NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  else
  {
    *v114 = v104;
  }
  return result;
}
